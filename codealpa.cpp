#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class LoginSystem
{
public:

    void registerUser()
    {
        string username, password;
        string u, p;
        bool exists = false;

        cout << "\n========== USER REGISTRATION ==========\n";

        cout << "Enter Username : ";
        cin >> username;

        cout << "Enter Password : ";
        cin >> password;

        ifstream infile("users.txt");

        while (infile >> u >> p)
        {
            if (u == username)
            {
                exists = true;
                break;
            }
        }

        infile.close();

        if (exists)
        {
            cout << "\nUsername already exists!\n";
            return;
        }

        ofstream outfile("users.txt", ios::app);
        outfile << username << " " << password << endl;
        outfile.close();

        cout << "\nRegistration Successful!\n";
    }

    void loginUser()
    {
        string username, password;
        string u, p;
        bool found = false;

        cout << "\n============= LOGIN =============\n";

        cout << "Enter Username : ";
        cin >> username;

        cout << "Enter Password : ";
        cin >> password;

        ifstream infile("users.txt");

        while (infile >> u >> p)
        {
            if (u == username && p == password)
            {
                found = true;
                break;
            }
        }

        infile.close();

        if (found)
        {
            cout << "\nLogin Successful!\n";
            cout << "Welcome " << username << "!\n";
        }
        else
        {
            cout << "\nInvalid Username or Password!\n";
        }
    }
};

int main()
{
    LoginSystem obj;
    int choice;

    do
    {
        cout << "\n========================================\n";
        cout << "     LOGIN & REGISTRATION SYSTEM\n";
        cout << "========================================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "----------------------------------------\n";
        cout << "Enter Your Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            obj.registerUser();
            break;

        case 2:
            obj.loginUser();
            break;

        case 3:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}