#include <iostream>
using namespace std;
int main(){
    int input[10] = {77, 98, 32, 65, 27, 99, 12, 15, 72, 57};
    int flag = 0;
    int tosearch = 90;
    //cout <<"Enter a number to search";
    //cin>>tosearch;
    for (int i=0; i<10; i++){
        if (input[i] == tosearch){
            flag = 1;
            cout <<"Value found at index " <<i;
            break;
        }
    }
    if (flag == 0)
        cout <<"Value not found";
    
}

//modification for multiple occurrences
#include <iostream>
using namespace std;
int main(){
    int input[10] = {27, 98, 32, 65, 27, 99, 12, 27, 72, 57};
    int flag = 0, tosearch = 27, count = 0;
    for (int i=0; i<10; i++){
        if (input[i] == tosearch){
            flag  = 1;
            count++;
            cout <<"27 found at index " <<i <<endl;
        }
    }
    cout <<"27 is repeated " <<count <<" times";
    if (flag == 0){
        cout <<"Value not found";
    }
}

