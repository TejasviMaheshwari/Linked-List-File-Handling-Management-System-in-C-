#include<iostream>
#include<conio.h>
#include<string>
#include<fstream>
#include<vector>
using namespace std;
class NODE
{
public:
    string ID;
    string NAME;
    string TWEET;
    NODE *NEXT ;

    NODE(string X , string Y , string Z)
    {
        ID = X;
        NAME = Y;
        TWEET = Z;
        NEXT = nullptr;
    }
};
class singlylinklist
{
public:
    string TID;
    string UNAME;
    string UTWEET;
    int CountNode;
    int AutoTID;
    int RecycleCount;
    NODE *START , *END ;
    NODE *RSTART, *REND;
    const string ActiveFile = "tweet_data.txt";
    const string RecycleFile = "Singlyrecycle_bin.txt";

    singlylinklist()
    {
        AutoTID = 1001;
        CountNode = 0;
        RecycleCount = 0;
        START = END = nullptr;
        RSTART = REND = nullptr;
        LoadData();
        LoadRecycleData();
    }

    NODE* createNode(const string &id, const string &name, const string &tweet)
    {
        return new NODE(id, name, tweet);
    }

    void appendActiveNode(NODE *node)
    {
        if (START == nullptr) {
            START = END = node;
        } else {
            END->NEXT = node;
            END = node;
        }
        CountNode++;
        SaveActiveData();
    }

    void appendActiveNodeNoSave(NODE *node)
    {
        if (START == nullptr) {
            START = END = node;
        } else {
            END->NEXT = node;
            END = node;
        }
        CountNode++;
    }

    void appendRecycleNode(NODE *node)
    {
        if (RSTART == nullptr) {
            RSTART = REND = node;
        } else {
            REND->NEXT = node;
            REND = node;
        }
        RecycleCount++;
        SaveRecycleData();
    }

    void appendRecycleNodeNoSave(NODE *node)
    {
        if (RSTART == nullptr) {
            RSTART = REND = node;
        } else {
            REND->NEXT = node;
            REND = node;
        }
        RecycleCount++;
    }

    vector<string> splitLine(const string &line)
    {
        vector<string> parts;
        string temp;
        for (char ch : line) {
            if (ch == '|') {
                parts.push_back(temp);
                temp.clear();
            } else {
                temp.push_back(ch);
            }
        }
        parts.push_back(temp);
        return parts;
    }

    void SaveActiveData()
    {
        ofstream fout(ActiveFile);
        if (!fout) return;
        NODE *temp = START;
        while (temp != nullptr) {
            fout << temp->ID << "|" << temp->NAME << "|" << temp->TWEET << "\n";
            temp = temp->NEXT;
        }
    }

    void SaveRecycleData()
    {
        ofstream fout(RecycleFile);
        if (!fout) return;
        NODE *temp = RSTART;
        while (temp != nullptr) {
            fout << temp->ID << "|" << temp->NAME << "|" << temp->TWEET << "\n";
            temp = temp->NEXT;
        }
    }

    void LoadData()
    {
        ifstream fin(ActiveFile);
        if (!fin) return;
        string line;
        int maxId = AutoTID - 1;
        while (getline(fin, line)) {
            if (line.empty()) continue;
            vector<string> parts = splitLine(line);
            if (parts.size() == 3) {
                NODE *node = createNode(parts[0], parts[1], parts[2]);
                appendActiveNodeNoSave(node);
                if (parts[0].rfind("TWEET", 0) == 0) {
                    int value = stoi(parts[0].substr(5));
                    if (value > maxId) maxId = value;
                }
            }
        }
        AutoTID = max(AutoTID, maxId + 1);
    }

    void LoadRecycleData()
    {
        ifstream fin(RecycleFile);
        if (!fin) return;
        string line;
        while (getline(fin, line)) {
            if (line.empty()) continue;
            vector<string> parts = splitLine(line);
            if (parts.size() == 3) {
                NODE *node = createNode(parts[0], parts[1], parts[2]);
                appendRecycleNodeNoSave(node);
            }
        }
    }

    void moveToRecycle(NODE *node)
    {
        NODE *recycleNode = createNode(node->ID, node->NAME, node->TWEET);
        appendRecycleNode(recycleNode);
    }

    bool removeRecycleByID(const string &id)
    {
        if (RSTART == nullptr) return false;
        if (RSTART->ID == id) {
            NODE *temp = RSTART;
            RSTART = RSTART->NEXT;
            if (RSTART == nullptr) REND = nullptr;
            delete temp;
            RecycleCount--;
            SaveRecycleData();
            return true;
        }
        NODE *prev = RSTART;
        NODE *current = RSTART->NEXT;
        while (current != nullptr) {
            if (current->ID == id) {
                prev->NEXT = current->NEXT;
                if (current == REND) REND = prev;
                delete current;
                RecycleCount--;
                SaveRecycleData();
                return true;
            }
            prev = current;
            current = current->NEXT;
        }
        return false;
    }

    bool recoverFromRecycle(const string &id)
    {
        if (RSTART == nullptr) return false;
        if (RSTART->ID == id) {
            NODE *node = RSTART;
            RSTART = RSTART->NEXT;
            if (RSTART == nullptr) REND = nullptr;
            node->NEXT = nullptr;
            RecycleCount--;
            appendActiveNode(node);
            SaveRecycleData();
            return true;
        }
        NODE *prev = RSTART;
        NODE *current = RSTART->NEXT;
        while (current != nullptr) {
            if (current->ID == id) {
                prev->NEXT = current->NEXT;
                if (current == REND) REND = prev;
                current->NEXT = nullptr;
                RecycleCount--;
                appendActiveNode(current);
                SaveRecycleData();
                return true;
            }
            prev = current;
            current = current->NEXT;
        }
        return false;
    }

    void getdata()
    {
        TID = "TWEET" + to_string(AutoTID);
        cout << "\nEnter TID :-" << TID << endl;
        cout << "Enter User Name :- ";
        getline(cin, UNAME);
        cout << "Enter Tweet :- ";
        getline(cin, UTWEET);
    }

    //!INSERTION OPERATION
    void InsertOperation()
    {
        system("cls");
        cout << "\n\n==============Insertion Opertaion==============\n";
        cout << "1.Insert at Beggining\n";
        cout << "2.Insert at End\n";
        cout << "3.Insert at given Position\n";
        cout << "4.Go to Main Menu\n";
        cout << "5.Exit\n";
        char c = getch();
        if (c == '1'){
            InsertNode(1);
        } else if (c == '2'){
            InsertNode(2);
        } else if (c == '3'){
            InsertNode(3);
        } else if (c == '4'){
            MainMenu();
        } else if (c == '5'){
            thankyouLine();
            exit(0);
        }
    }
    int InsertNode(int x)
    {
        system("cls");
        if (x == 1){
            cout << "----------Insertion at Beggining----------\n";
            getdata();
            NODE *TEMP = createNode(TID, UNAME, UTWEET);
            if (TEMP == nullptr){
                cout << "Insufficient Memory\n";
                return 0;
            }
            if (START == nullptr){
                END = START = TEMP;
            } else {
                TEMP->NEXT = START;
                START = TEMP;
            }
            CountNode++;
            AutoTID++;
            SaveActiveData();
        } else if (x == 2){
            cout << "----------Insertion at End----------\n";
            getdata();
            NODE *TEMP = createNode(TID, UNAME, UTWEET);
            if (TEMP == nullptr){
                cout << "Insufficient Memory\n";
                return 0;
            }
            if (START == nullptr){
                END = START = TEMP;
            } else {
                END->NEXT = TEMP;
                END = TEMP;
            }
            CountNode++;
            AutoTID++;
            SaveActiveData();
        } else if (x == 3){
            cout << "----------Insertion at given Position----------\n";
            cout << "Total Number of Nodes Are -- " << CountNode << endl;
            int pos;
            cout << "Enter Position Between 1 and " << (CountNode + 1) << "- ";
            cin >> pos;
            cin.ignore();
            getdata();
            NODE *TEMP = createNode(TID, UNAME, UTWEET);
            if (TEMP == nullptr){
                cout << "Insufficient Memory";
                return 0;
            }
            if (START == nullptr || pos <= 1){
                TEMP->NEXT = START;
                START = TEMP;
                if (END == nullptr) END = TEMP;
            } else {
                NODE *TEMP1 = START;
                for (int i = 1; i < pos - 1 && TEMP1->NEXT != nullptr; i++){
                    TEMP1 = TEMP1->NEXT;
                }
                TEMP->NEXT = TEMP1->NEXT;
                TEMP1->NEXT = TEMP;
                if (TEMP1 == END) {
                    END = TEMP;
                }
            }
            CountNode++;
            AutoTID++;
            SaveActiveData();
        }
        char c = ContinueOperation();
        if (c == '1'){
            InsertNode(x);
        } else if (c == '2'){
            InsertOperation();
        } else if (c == '3'){
            MainMenu();
        }
    }

    //!Show Module
    void Traversal()
    {
        system("cls");
        cout << "\n\n----------Link List----------\n\n";
        cout << "Head -> ";
        NODE *TEMP = START;
        if (START == nullptr){
            cout << "NULL  \n\nLinklist is Empty";
        }
        else {
            while (TEMP != nullptr){
                cout << "[ " << TEMP->ID << " , ";
                cout << TEMP->NAME << " , ";
                cout << TEMP->TWEET << " ] -> ";
                TEMP = TEMP->NEXT;
            }
            cout << "Null";
        }
        cout << "\n\nDo you want to -- \n";
        cout << "1.Continue the Same\n";
        cout << "2.Go to Main Menu\n";
        cout << "3.Exit";
        char c = getch();
        if (c == '1'){
            Traversal();
        } else if (c == '2'){
            MainMenu();
        } else if (c == '3'){
            thankyouLine();
            exit(0);
        }
    }

    void SearchOperation()
    {
        system("cls");
        cout << "==============Search Module==============\n\n";
        cout << "1.Search by Tweet ID \n";
        cout << "2.Search by User Name \n";
        cout << "3.Main Menu \n";
        cout << "4.Exit\n\n";
        char c = getch();
        if (c == '1'){
            searchNode(1);
        } else if (c == '2'){
            searchNode(2);
        } else if (c == '3'){
            MainMenu();
        } else if (c == '4'){
            exit(0);
        }
    }

    //!Search Module
    int searchNode(int x)
    {
        system("cls");
        if (x == 1){
            cout << "Search Tweet by Tweet ID----------\n\n";
            NODE *TEMP = START;
            if (START == nullptr){
                cout << "Head -> Null  \n\nLink List is Empty...";
                return 0;
            } else {
                int counter = 0;
                cout << "Enter Tweet ID to find the Tweet -- ";
                string TweetID;
                getline(cin, TweetID);
                while (TEMP != nullptr){
                    if (TEMP->ID == ("TWEET" + TweetID)){
                        cout << "\n[ " << TEMP->ID << " , ";
                        cout << TEMP->NAME << " , ";
                        cout << TEMP->TWEET << " ]\n";
                        counter++;
                    }
                    TEMP = TEMP->NEXT;
                }
                if (counter == 0){
                    cout << "\nNo Tweet Found\n\n";
                }
            }
        }
        else if (x == 2){
            cout << "----------Search Tweet by User Name----------\n\n";
            NODE *TEMP = START;
            if (START == nullptr){
                cout << "Head -> Null  \n\nLink List is Empty...";
                return 0;
            } else {
                int counter = 0;
                cout << "Enter user Name to find the Tweet -- ";
                string uname;
                getline(cin, uname);
                cout << endl << "Head -> ";
                while (TEMP != nullptr){
                    if (TEMP->NAME == uname){
                        cout << "\n[ " << TEMP->ID << " , ";
                        cout << TEMP->NAME << " , ";
                        cout << TEMP->TWEET << " ]\n";
                        counter++;
                    }
                    TEMP = TEMP->NEXT;
                }
                if (counter == 0){
                    cout << "\nNo Tweet Found\n\n";
                }
            }
        }
        cout << "Do you want to -- \n";
        cout << "1.Continue the Same\n";
        cout << "2.Go to Main Menu\n";
        cout << "3.Exit\n";
        char c = getch();
        if (c == '1'){
            searchNode(x);
        } else if (c == '2'){
            MainMenu();
        } else if (c == '3'){
            thankyouLine();
            exit(0);
        }
    }

    //!DELETION OPERATION
    void DeleteOperation()
    {
        system("cls");
        cout << "\n\n==============Deletion Opertaion==============\n";
        cout << "1.Delete from Beggining\n";
        cout << "2.Delete from End\n";
        cout << "3.delete from a given Position\n";
        cout << "4.Go to Main Menu\n";
        cout << "5.Exit\n";
        char c = getch();
        if (c == '1'){
            DeleteNode(1);
        } else if (c == '2'){
            DeleteNode(2);
        } else if (c == '3'){
            DeleteNode(3);
        } else if (c == '4'){
            MainMenu();
        } else if (c == '5'){
            thankyouLine();
            exit(0);
        }
    }

    int DeleteNode(int x)
    {
        system("cls");
        NODE *TEMP;
        if (x == 1){
            cout << "----------Delete from Beggining----------\n";
            if (START == nullptr)
            {
                cout << "\nLink List is Empty...\n\n";
                return 0;
            }
            TEMP = START;
            if (START->NEXT == nullptr)
            {
                END = START = nullptr;
            }
            else
            {
                START = START->NEXT;
            }
            moveToRecycle(TEMP);
            delete TEMP;
            CountNode--;
            SaveActiveData();
            cout << "\nNode moved to Recycle Bin...\n";
        }
        else if (x == 2)
        {
            cout << "----------Delete from End----------\n";
            if (START == nullptr)
            {
                cout << "Link List is Empty...\n\n";
                return 0;
            }
            if (START->NEXT == nullptr)
            {
                TEMP = START;
                END = START = nullptr;
            }
            else
            {
                NODE *prev = START;
                while (prev->NEXT != END){
                    prev = prev->NEXT;
                }
                TEMP = END;
                prev->NEXT = nullptr;
                END = prev;
            }
            moveToRecycle(TEMP);
            delete TEMP;
            CountNode--;
            SaveActiveData();
            cout << "\nNode moved to Recycle Bin...";
        }
        else if (x == 3)
        {
            cout << "\n\n----------Delete from given Position----------\n";
            if (START == nullptr){
                cout << "Link List is Empty...\n\n";
                return 0;
            }
            int pos;
            cout << "Enter Position Between 1 and " << CountNode << "- ";
            cin >> pos;
            cin.ignore();
            if (pos < 1 || pos > CountNode) {
                cout << "Invalid Position\n";
                return 0;
            }
            if (pos == 1)
            {
                TEMP = START;
                if (START == END) {
                    END = START = nullptr;
                } else {
                    START = START->NEXT;
                }
            }
            else
            {
                NODE *prev = START;
                for (int i = 1; i < pos - 1; i++){
                    prev = prev->NEXT;
                }
                TEMP = prev->NEXT;
                prev->NEXT = TEMP->NEXT;
                if (TEMP == END){
                    END = prev;
                }
            }
            moveToRecycle(TEMP);
            delete TEMP;
            CountNode--;
            SaveActiveData();
            cout << "\nNode moved to Recycle Bin...";
        }
        char c = ContinueOperation();
        if (c == '1'){
            DeleteNode(x);
        } else if (c == '2'){
            DeleteOperation();
        } else if (c == '3'){
            MainMenu();
        }
    }

    void deletePermanentRecycle()
    {
        system("cls");
        cout << "----------Delete Permanent from Recycle Bin----------\n";
        if (RSTART == nullptr){
            cout << "Recycle Bin is Empty...\n";
        } else {
            cout << "Enter Tweet ID number to delete permanently -- ";
            string idNum;
            getline(cin, idNum);
            string id = "TWEET" + idNum;
            if (!removeRecycleByID(id)){
                cout << "ID not found in Recycle Bin...\n";
            } else {
                cout << "Tweet permanently deleted from Recycle Bin...\n";
            }
        }
        cout << "\n1.Back to Recycle Menu\n";
        cout << "2.Main Menu\n";
        char c = getch();
        if (c == '1'){
            RecycleOperation();
        } else if (c == '2'){
            MainMenu();
        }
    }

    void showRecycleBin()
    {
        system("cls");
        cout << "\n\n----------Recycle Bin----------\n\n";
        NODE *TEMP = RSTART;
        if (TEMP == nullptr){
            cout << "Recycle Bin is Empty\n";
        } else {
            while (TEMP != nullptr){
                cout << "[ " << TEMP->ID << " , ";
                cout << TEMP->NAME << " , ";
                cout << TEMP->TWEET << " ] -> \n";
                TEMP = TEMP->NEXT;
            }
        }
        cout << "\n1.Back to Recycle Menu\n";
        cout << "2.Main Menu\n";
        char c = getch();
        if (c == '1'){
            RecycleOperation();
        } else if (c == '2'){
            MainMenu();
        }
    }

    void recoverBin()
    {
        system("cls");
        cout << "----------Recover from Recycle Bin----------\n";
        if (RSTART == nullptr){
            cout << "Recycle Bin is Empty...\n";
        } else {
            cout << "Enter Tweet ID number to recover -- ";
            string idNum;
            getline(cin, idNum);
            string id = "TWEET" + idNum;
            if (!recoverFromRecycle(id)){
                cout << "ID not found in Recycle Bin...\n";
            } else {
                cout << "Tweet recovered to active list...\n";
            }
        }
        cout << "\n1.Back to Recycle Menu\n";
        cout << "2.Main Menu\n";
        char c = getch();
        if (c == '1'){
            RecycleOperation();
        } else if (c == '2'){
            MainMenu();
        }
    }

    //!Continue
    int ContinueOperation()
    {
        cout << "\nDo you want to -- \n";
        cout << "1.Continue the Same\n";
        cout << "2.Go to Previous Menu\n";
        cout << "3.Go to Main Menu\n";
        cout << "4.Exit";
        char c = getch();
        if (c == '4'){
            thankyouLine();
            exit(0);
        } else {
            return(c);
        }
    }

    //!Count Node Module
    void countnode()
    {
        system("cls");
        cout << "==============Count Node Module==============";
        cout << "\n\nTotal Number of Nodes -- " << CountNode << " Available Nodes\n\n";
        cout << "Do you want to -- \n";
        cout << "1.Continue the Same\n";
        cout << "2.Go to Main Menu\n";
        cout << "3.Exit\n";
        char c = getch();
        if (c == '1'){
            countnode();
        } else if (c == '2'){
            MainMenu();
        } else if (c == '3'){
            exit(0);
        }
    }
    //!RECYCLE OPERATION
    void RecycleOperation()
    {
        system("cls");
        cout << "\n\n==============Recycle Bin Operation==============\n";
        cout << "1.Show Recycle Bin\n";
        cout << "2.Recover from Recycle Bin\n";
        cout << "3.Delete Permanent from Recycle Bin\n";
        cout << "4.Go to Main Menu\n";
        cout << "5.Exit\n";
        char c = getch();
        if (c == '1'){
            showRecycleBin();
        } else if (c == '2'){
            recoverBin();
        } else if (c == '3'){
            deletePermanentRecycle();
        } else if (c == '4'){
            MainMenu();
        } else if (c == '5'){
            thankyouLine();
            exit(0);
        }
    }

    //!MAIN MENU
    void MainMenu()
    {
        system("cls");
        cout << "==============Singly LinkList Operations==============\n";
        cout << "1.Insertion Operation\n";
        cout << "2.Traversal Operation\n";
        cout << "3.Search Operation\n";
        cout << "4.Delete Operation\n";
        cout << "5.Recycle Bin Operation\n";
        cout << "6.Count Node\n";
        cout << "7.Go To Main Link List Menu\n\n";
        cout << "Choose one of Them -- ";
        char c = getch();
        if (c == '1'){
            InsertOperation();
        } else if (c == '2'){
            Traversal();
        } else if (c == '3'){
            SearchOperation();
        } else if (c == '4'){
            DeleteOperation();
        } else if (c == '5'){
            RecycleOperation();
        } else if (c == '6'){
            countnode();
        } else if (c == '7'){
            cout << "\n\nThank you for using my Singly Link List Operations...\n\n";
            // exit(0);
            return;
        }
    }

    void thankyouLine()
    {
        cout << "\n\nThank you for using my Application...\n\n";
    }

};
// int main()
// {
//     singlylinklist l;
//     l.MainMenu();
//     cout << "\n\nThank you for using my Application...\n\n";
// }
