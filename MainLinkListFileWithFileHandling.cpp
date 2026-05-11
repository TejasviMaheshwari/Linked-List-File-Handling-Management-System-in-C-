#include "SinglyLLFileHandling.hpp"
#include "DoublyLLFIleHandling.hpp"
int main() {
    singlylinklist Llinklist;
    Doublylinklist Dlinklist;

    cout<<"Welcome to my link list application with file handling...\n\n";
    while (true) {
        cout<<"Choose the type of link list you want to work with...\n";
        cout<<"1.Singly Link List\n";
        cout<<"2.Doubly Link List\n";
        cout<<"3.Exit\n";
        char c = getch();
        if(c == '1'){
            Llinklist.MainMenu();
        }else if (c == '2'){
            Dlinklist.MainMenu();
        }
        else if (c == '3') {
            break;
        }
    }
    cout<<"\n\nThank you for using my Application...\n\n";
    return 0;
}