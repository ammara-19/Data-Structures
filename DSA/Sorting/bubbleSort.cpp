#include <iostream>
using namespace std;
int main(){
    int a[] = {3,1,7,5,8,2};
    int n = 6;
    for (int i=0; i<n; i++){
        for (int j=0; j< n-i-1; j++){
            if (a[j] > a[j+1])
                swap (a[j], a[j+1]);
        }
    }
    for (int i=0; i<n; i++)
        cout <<a[i] <<" ";
}

//modification for descending order
#include <iostream>
using namespace std;
int main(){
    int a[6] = {3,1,7,5,8,2};
    for (int i=0; i<6; i++){
        for (int j=0; j< 5-i; j++){
            if (a[j] < a[j+1])
                swap (a[j], a[j+1]);
        }
    }
    for (int i=0; i<6; i++)
        cout <<a[i] <<" ";
}