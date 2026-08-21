

#include <iostream>
using namespace std;
#include <iostream>
#include <string>
using namespace std;
struct strInfo {
    string firstname;
    string lastname;
    short int age;
};

void readfun(strInfo& info) {

    cout << "Pleas enter your first name : \n";
    cin >> info.firstname;
    cout << "Pleas enter your last name : \n";
    cin >> info.lastname;
    cout << "Pleas enter your age : \n";
    cin >> info.age;
}

void printfun(strInfo info) {
    cout << "************************************\n" << "Name: " << info.firstname << " " << info.lastname << ".\n" << "Age:" << info.age << " years.\n" <<"************************************\n\n";

}

void read(strInfo ar[100],int numofp) {
    
    for (int i = 0;i < numofp;i++) {
        cout << "Pleas enter person\'" << i + 1 << " info: \n";
        readfun(ar[i]);
        cout << endl;
        }
    
    
}

void print(strInfo ar[100],int numofp) {
    for (int i = 0;i < numofp;i++) {
        cout << "Person\'" << i + 1 << " info: \n";
        printfun(ar[i]);
        cout << endl;
    }
    }

int main()
{
    strInfo  ar[100];
    int numofp;
    cout << "Pleas enter the number of persons ?\n ";
    cin >> numofp;
    read(ar, numofp);
    print(ar, numofp);
    return 0;
}

