#include <bits/stdc++.h>
using namespace std;

string solve(string s, string ans){
    int n1 = s.size();
    string sample = "";

    for(int i=0; i<n1; i++){
        int n1 = s.size();

        if(s[i] == ' ' || i == n1-1){
            if(i == n1 - 1 && s[i] != ' ') sample += s[i];

            int n = sample.size();
            string sample1;
            bool flag = 0;

            for(int j=n-1; j>=0; j--){
                if((sample[j] == 'a' || sample[j] == 'e' || sample[j] == 'i' || sample[j] == 'o' || sample[j] == 'u') && flag == 0){
                    flag = 1;
                    continue;
                }else{
                    sample1 += sample[j];
                }
            }

            reverse(sample1.begin(), sample1.end());
            // if(sample1.size() != 0) 
            ans += sample1 + " ";
            sample = "";
        }
        else{
            sample += s[i];
        }
    }
    // return "asg";
    return ans;
}

int main(){
    string s;
    string ans;
    // cin >> s;
    getline(cin, s);

    string ans1 = solve(s, ans);
    cout << ans1;

    return 0;
}