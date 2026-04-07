#include <bits/stdc++.h>
using namespace std;
static inline int char_to_val(char c){
    if(c>='0' && c<='9') return c-'0';
    if(c>='A' && c<='Z') return 10 + (c-'A');
    if(c>='a' && c<='z') return 10 + (c-'a');
    return 0;
}
static inline char val_to_char(int v){
    if(v>=0 && v<=9) return char('0'+v);
    return char('A'+(v-10));
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m,n,B; 
    if(!(cin>>m>>n>>B)) return 0;
    string s1, s2; 
    if(!(cin>>s1)) return 0;
    if(!(cin>>s2)) return 0;
    int len1 = (int)s1.size();
    int len2 = (int)s2.size();
    int width = max(len1, len2);
    string out(width, '0');
    int carry = 0;
    for(int t=0; t<width; ++t){
        int i = len1 - 1 - t;
        int j = len2 - 1 - t;
        int d1 = (i>=0) ? char_to_val(s1[i]) : 0;
        int d2 = (j>=0) ? char_to_val(s2[j]) : 0;
        int sum = d1 + d2 + carry;
        int digit = sum % B;
        carry = sum / B;
        out[width-1 - t] = val_to_char(digit);
    }
    cout<<out<<"\n";
    return 0;
}
