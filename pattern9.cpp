#include <bits/stdc++.h>
using namespace std;
int main() {
    int n = 5;
    int i, j;

    for(i = 1; i <= n; i++) {
        for(j = n; j >= 1; j--) {
            if(i >= j) {
                cout << "* ";
            }else {
              cout << (" ");
            }
        }
        cout << endl;
    }

} 
// void print7(int n) {
//     for(int i = 0; i < n; i++) {
//         //space
//         for(int j=0; j < n-i-1; j++){
//             cout << " ";
//         }
//         for(int j=0; j< 2*i+1; j++){
//             cout << "*";

//         }
//         for(int j=0; j < n-i-1; j++){
//             cout << " ";
//         }
//         cout << endl;
//     }
// }
// void print8(int n) {
//     for(int i=0; i<=n; i++ ){
//         for(int j=0; j < i;j++ ){
//             cout << " ";
//         }
//         for(int j=0; j < 2*n-(2*i + 1); j++){
//             cout << "*";
//         }
//         for(int j=0; j < i; j++){
//             cout << " ";
//         }
//         cout << endl;
//     }
// }
// int main(){
//     int n;
//     cin >> n;
//     print7(n);
//     print8(n);
// }