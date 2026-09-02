#include <iostream>

using namespace std;

void useronline() {

    cout << "Users Online" << endl;
    cout << "1.) Ben" << endl;
    cout << "2.) Geli" << endl;

    cout << endl;

    cout << "Users Offline" << endl;
    cout << "3.) Perla" << endl;
    cout << "4.) Carla" << endl;

    cout << endl;

    cout << "Total Users Online: 2" << endl;
    cout << "Total Users Offline: 2" << endl;
}

int main(){

    cout << "YeheeY Chat System" << endl;

    cout << "Version # 1" << endl;


    string email,pass,name;
    int user;

    cout << "Enter Your Username: ";
    cin >> name;

    cout << "Enter Your Email: ";
    cin >> email;

    cout << "Enter Your Password: ";
    cin >> pass;

    cout << endl << "Welcome" << name;
    cout << endl;

    useronline();

    cout << "Please select your Chatmate: ";
    cin >> user;
    cout << enld;

    switch(user){

        case 1:
            cout << "";

        case 2:
            cout << "";

        case 3:
            cout << "";

        case 4:
            cout << "";
    }

    return 0;
}
