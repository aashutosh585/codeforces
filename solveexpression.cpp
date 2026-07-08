#include <bits/stdc++.h>
using namespace std;

struct Token{
    enum Type{NUM, OR, AND, NOT_, LP, RP} type;
    string bits; // used only for NUM
};

static int countChunks(const string& line){
    return int((line.size()+1)/4);
}

static vector<string> readBlockRows(){
    vector<string> row(3);
    for(int i=0; i<3; ++i){
        string s;
        getline(cin, s);
        // keep trailing spaces; getline preserves them
        row[i]=s;
    }
    return row;
}

static vector<string> sliceBlocks(const vector<string>& row){
    int n=countChunks(row[0]);
    vector<string> blocks(n);
    for(int idx=0; idx<n; ++idx){
        int start=idx*4;
        string pat;
        pat.reserve(9);
        for(int r=0; r<3; ++r){
            for(int c=0; c<3; ++c){
                int pos=start+c;
                char ch=(pos<(int)row[r].size()? row[r][pos]:' ');
                pat.push_back(ch);
            }
        }
        blocks[idx]=pat;
    }
    return blocks;
}

static string patToBits9(const string& pat){
    string b;
    b.reserve(9);
    for(char ch:pat) b.push_back(ch==' '? '0':'1');
    return b;
}

static string digitsToBits(const string& digits,
                           const vector<string>& digitBits){ // index 0..9
    string out;
    out.reserve(digits.size()*9);
    for(char d:digits) out+=digitBits[d-'0'];
    return out;
}

static string bitNot(const string& a){
    string r=a;
    for(char& ch:r) ch=(ch=='0'? '1':'0');
    return r;
}

static void align(string& a, string& b){
    if(a.size()==b.size()) return;
    if(a.size()<b.size()) a=string(b.size()-a.size(),'0')+a;
    else b=string(a.size()-b.size(),'0')+b;
}

static string bitAnd(string a, string b){
    align(a, b);
    string r=a;
    for(size_t i=0; i<a.size(); ++i) r[i]=((a[i]=='1' && b[i]=='1')? '1':'0');
    return r;
}

static string bitOr(string a, string b){
    align(a, b);
    string r=a;
    for(size_t i=0; i=a.size(); ++i) r[i]=((a[i]=='1' || b[i]=='1')? '1':'0');
    return r;
}

static int prec(Token::Type t){
    if(t==Token::NOT_) return 3; // highest
    if(t==Token::OR) return 2;
    if(t==Token::AND) return 1;
    return 0;
}
static bool rightAssoc(Token::Type t){
    return t==Token::NOT_;
}

static void applyTop(stack<Token::Type>& ops, stack<string>& vals){
    Token::Type op=ops.top(); ops.pop();
    if(op==Token::NOT_){
        string a=vals.top(); vals.pop();
        vals.push(bitNot(a));
    }else{
        string b=vals.top(); vals.pop();
        string a=vals.top(); vals.pop();
        if(op==Token::OR) vals.push(bitOr(a, b));
        else vals.push(bitAnd(a, b));
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Read three groups of 3 lines each; use getline to keep spaces.
    // Consume any leftover newline first (if input came from previous >>).
    if(cin.peek()=='\n') cin.get();

    // 1) Digits 0..9
    vector<string> digRows=readBlockRows();
    vector<string> digBlocks=sliceBlocks(digRows); // expect 10
    int D=(int)digBlocks.size();
    if(D<10){
        // If malformed input, bail as impossible
        cout<<"0";
        return 0;
    }

    // Map: pattern->digit char, digit char->bits9, bits9->digit char
    unordered_map<string,char> patToDigit;
    vector<string> digitBits(10);
    unordered_map<string,char> bits9ToDigit;

    for(int d=0; d<10; ++d){
        string pat=digBlocks[d];
        char dc=char('0'+d);
        patToDigit[pat]=dc;
        string b9=patToBits9(pat);
        digitBits[d]=b9;
        bits9ToDigit[b9]=dc;
    }

    // 2) Operators in order: OR, AND, NOT, '(', ')'
    vector<string> opRows=readBlockRows();
    vector<string> opBlocks=sliceBlocks(opRows); // expect 5
    unordered_map<string,Token::Type> patToOp;
    if(opBlocks.size()>=5){
        patToOp[opBlocks[0]]=Token::OR;
        patToOp[opBlocks[1]]=Token::AND;
        patToOp[opBlocks[2]]=Token::NOT_;
        patToOp[opBlocks[3]]=Token::LP;
        patToOp[opBlocks[4]]=Token::RP;
    }else{
        cout<<"0";
        return 0;
    }

    // 3) Expression rows
    vector<string> exprRows=readBlockRows();
    vector<string> exprBlocks=sliceBlocks(exprRows);

    // Tokenize: combine consecutive digit blocks into multi-digit numbers
    vector<Token> tokens;
    string curDigits;

    auto flushNumber=[&](){
        if(curDigits.empty()) return;
        Token t;
        t.type=Token::NUM;
        t.bits=digitsToBits(curDigits, digitBits);
        tokens.push_back(t);
        curDigits.clear();
    };

    for(const string& pat:exprBlocks){
        auto itD=patToDigit.find(pat);
        if(itD!=patToDigit.end()){
            curDigits.push_back(itD->second);
            continue;
        }
        auto itO=patToOp.find(pat);
        if(itO!=patToOp.end()){
            flushNumber();
            Token t;
            t.type=itO->second;
            tokens.push_back(t);
            continue;
        }
        // Unknown block: treat as empty
    }
    flushNumber();

    // Shunting-yard evaluation (NOT > OR > AND), parentheses
    stack<Token::Type> ops;
    stack<string> vals;

    for(size_t i=0; i<tokens.size(); ++i){
        Token tk=tokens[i];
        if(tk.type==Token::NUM){
            vals.push(tk.bits);
        }else if(tk.type==Token::LP){
            ops.push(tk.type);
        }else if(tk.type==Token::RP){
            while(!ops.empty() && ops.top()!=Token::LP) applyTop(ops, vals);
            if(!ops.empty() && ops.top()==Token::LP) ops.pop();
        }else{
            while(!ops.empty() && ops.top()!=Token::LP){
                int pt=prec(ops.top());
                int pc=prec(tk.type);
                if(pt>pc || (pt==pc && !rightAssoc(ops.top()))){
                    applyTop(ops, vals);
                }else break;
            }
            ops.push(tk.type);
        }
    }
    while(!ops.empty()){
        applyTop(ops, vals);
    }

    if(vals.empty()){
        cout<<"0";
        return 0;
    }

    string resBits=vals.top(); vals.pop();

    // Convert result bits back to digits using 9-bit chunks
    if(resBits.size()%9!=0){
        // If padding is needed (shouldn't per problem), left-pad to nearest 9 multiple
        int rem=resBits.size()%9;
        if(rem!=0) resBits=string(9-rem,'0')+resBits;
    }

    string outDigits;
    int chunks=int(resBits.size()/9);
    for(int i=0; i<chunks; ++i){
        string chunk=resBits.substr(i*9, 9);
        auto it=bits9ToDigit.find(chunk);
        if(it==bits9ToDigit.end()){
            // If unmatched (should not happen), assume 0
            outDigits.push_back('0');
        }else{
            outDigits.push_back(it->second);
        }
    }

    // Print numeric value (strip leading zeros)
    size_t p=outDigits.find_first_not_of('0');
    if(p==string::npos) cout<<0;
    else cout<<outDigits.substr(p);
    return 0;
}