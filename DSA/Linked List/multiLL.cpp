#include <iostream>
#include <stdlib.h>
using namespace std;


struct SNode{
    int SNo;
    SNode* SNext;
};
struct CNode{
    int CNo;
    CNode* CNext;
    SNode* SList;
};
CNode* CList = NULL;

//add a course
void add_course(int CNo){
    CNode* temp = (CNode*) malloc(sizeof(CNode));
    temp->CNo = CNo;
    temp->CNext = NULL;
    temp->SList = NULL;
    if (CList == NULL)
        CList = temp;
    else{
        CNode* CCur = CList;
        while (CCur->CNext != NULL)
            CCur = CCur -> CNext;
        CCur->CNext = temp;
    }
}

//add a student to a course
void add_student(int SNo, int CNo){
    CNode* CCur = CList;
    while (CCur != NULL) {
        if (CCur->CNo == CNo){
            SNode* temp = (SNode*) malloc (sizeof(SNode));
            temp->SNo = SNo;
            temp->SNext = NULL;
            if (CCur->SList == NULL){
                CCur->SList = temp;
            }
            else{
                SNode* SCur = CCur->SList;
                while (SCur->SNext != NULL)
                    SCur = SCur->SNext;
                SCur->SNext = temp;
            }
            cout <<"student added" <<endl;
            return;
        }
        CCur = CCur->CNext;
    }
}

void display(){
    if (CList == NULL){
        cout <<"no courses available" <<endl;
        return;
    }
    CNode* CCur = CList;
    while (CCur != NULL){
        cout <<"Course No.: " <<CCur->CNo <<endl;
        SNode* SCur = CCur->SList;
        if (SCur == NULL)
            cout <<"no students available";
        else{
            cout <<"students: ";
            while (SCur != NULL){
                cout <<SCur->SNo <<" ";
                SCur = SCur->SNext;
            }
            cout <<endl;
        }
        CCur = CCur->CNext;
    }
}

int main(){
    cout <<" Press:\n 1. insert a course\n 2. insert a student in a course\n 3. delete\n 4. display\n 5. EXIT" <<endl;
    int choice;
    while (true){
        cin >> choice;
        switch (choice){
        case 1:{
            int val, n;
            cout <<"How many courses to enter? ";
            cin >>n;
            for (int i=1; i <=n; i++){
                cout <<"Enter the Course No:";
                cin >> val;
                add_course(val);
            }
            break;
        }
        case 2:{
            int SNo, CNo;
            cout << "Enter the desired Course NO.: ";
            cin >> CNo;
            cout << "Enter the Student NO.: ";
            cin >> SNo;
            add_student(SNo, CNo);
            break;
        }
        case 3:{
            cout <<"not implemented yet ";
        }
        case 4:
            display();
            break;
        case 5:
            cout <<"exiting program.." <<endl;
            break;
        default:
            cout << "Error! Invalid Choice.";
        }
    }
}
