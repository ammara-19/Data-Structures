#include <iostream>
using namespace std;
int main(){
    int a[] = {3,7,11,5,8};
    int n = 5;
    for (int i=1; i<n; i++){
        int hold = a[i];
        int gap = i;
        while(gap > 0 && hold < a[gap-1]){
            a[gap] = a[gap-1];
            gap --;
        }
        a[gap] = hold;
    }
    for (int i=0; i<n; i++)
        cout <<a[i] <<" ";
}