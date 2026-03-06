#include <iostream>
using namespace std;
int main(){
    int a[] = {3,8,2,7,5};
    int n = 5;
    for (int i=0; i<n-1; i++){
        int smallest = i;
        for (int j=i+1; j<n; j++){
            if (a[j] < a[smallest]) 
                smallest = j;
        }
        swap (a[i] , a[smallest]);
    }
    for (int i=0; i<5; i++)
        cout <<a[i] <<" "; 
}

//modification for descending order 
#include <iostream>
using namespace std;
int main(){
    int a[5] = {3,8,2,7,5};
    for (int i=0; i<4; i++){
        int largest = i;
        for (int j=i+1; j<5; j++){
            if (a[j] > a[largest]) 
                largest = j;
        }
        swap (a[i] , a[largest]);
    }
    for (int i=0; i<5; i++)
        cout <<a[i] <<" "; 
}