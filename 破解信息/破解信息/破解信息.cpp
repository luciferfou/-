#include <iostream>
#include <string>
using namespace std;

//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    string s;
//    cin >> s;
//
//    char mx = 'a';
//    int cnt = 0;
//
//    for (char c : s) {
//        if (c > mx) {
//            mx = c;
//            cnt = 1;
//        } else if (c == mx) {
//            ++cnt;
//        }
//    }
//
//    cout << string(cnt, mx) << '\n';
//    return 0;
//}
int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
   
    char mx = 'a';
    int cnt = 0;
    for(string::iterator it=s.begin();it!=s.end();it++)

    {
        char c = *it;
            if (*it > mx) {
                mx = *it;
                cnt=1;
            }
            else if (*it == mx)
            { cnt++; }
    }cout << string(cnt, mx) << endl;

}

