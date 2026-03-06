#include <iostream>
using namespace std;
int main(){
    int input[10] = {12, 37, 77, 88, 92, 168, 200, 211, 300, 315};
    int l = 0, r = 9, mid, tosearch = 90;
    // cin >>tosearch;
    while (l <= r){
        mid = (l+r)/2;
        if (tosearch == input[mid]){
            cout <<"Value found at index " <<mid;
            break;
        }
        if (tosearch < input[mid])
            r = mid - 1;
        else
            l = mid + 1;
    }
    if (l > r) cout <<"Value not found";
}

//modification for multiple occurrences
#include <iostream>
using namespace std;
int main(){
    int input[10] = {12, 37, 77, 77, 88, 92, 168, 200, 211, 315};
    int l = 0, r = 9, mid, tosearch = 77;
    int count = 0;

    while (l <= r){
        mid = (l + r) / 2;
        if (tosearch == input[mid]){
            cout <<"77 found at index "<<mid <<endl;
            count = 1;

            int i = mid - 1;
            while (i >= 0 && input[i] == tosearch){
                cout <<"77 found at index "<<i <<endl;
                count++;
                i--;
            }
            i = mid + 1;
            while (i < 10 && input[i] == tosearch){
                cout <<"77 found at index "<<i <<endl;
                count++;
                i++;
            }
            break;
        }

        if (tosearch < input[mid])
            r = mid - 1;
        else
            l = mid + 1;
    }

    if (count > 0)
        cout << "77 is repeated " <<count << " times";
    else
        cout << "Not Found";
}
