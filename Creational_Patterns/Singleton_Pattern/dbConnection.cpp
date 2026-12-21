#include<iostream>
using namespace std;

class DatabaseConnection{
    private:
        static DatabaseConnection* connection;
        DatabaseConnection(){}
        bool isConnected=false;
    public:
        static DatabaseConnection* connect(){
            if(connection==nullptr){
                // isConnected="Database Connected"; 
                connection=new DatabaseConnection();
            }
            return connection;
        }
        string logConnection(){
            return isConnected;
        }
};

string DatabaseConnection::isConnected="";
DatabaseConnection* DatabaseConnection::connection=nullptr;
int main(){
    DatabaseConnection* connection1=DatabaseConnection::connect();
    cout<<connection1->logConnection()<<endl;

    DatabaseConnection* connection2=DatabaseConnection::connect();
    cout<<connection2->logConnection()<<endl;
}
/* 
Think about these:
    1. Is every class responsible for exactly one thing?
    2. Is every method responsible for exactly one thing?
    3. Are the names self-explanatory?
    4. Can another developer understand this without comments?
    5. If I add one new feature tomorrow, where will I modify the code?
*/

/* 
See commented code: 
This tells i am not following SRP at connect function. Since, the fun itself 
executes two responsibilities 1. obj creation 2. assigning variable to Database connected
*/


//Check below for better designing
#include <iostream>
using namespace std;

class DatabaseConnection {

private:
    static DatabaseConnection* instance;
    bool connected;

    // Private Constructor
    DatabaseConnection() {
        connected = false;
    }

    // Prevent Copying
    DatabaseConnection(const DatabaseConnection&) = delete;
    DatabaseConnection& operator=(const DatabaseConnection&) = delete;

public:

    // Singleton Accessor
    static DatabaseConnection* getInstance() {

        if (instance == nullptr) {
            cout << "Creating DatabaseConnection object...\n";
            instance = new DatabaseConnection();
        }

        return instance;
    }

    // Connect to Database
    void connect() {

        if (!connected) {
            connected = true;
            cout << "Database Connected\n";
        }
        else {
            cout << "Already Connected\n";
        }
    }

    // Disconnect
    void disconnect() {

        if (connected) {
            connected = false;
            cout << "Database Disconnected\n";
        }
        else {
            cout << "Already Disconnected\n";
        }
    }

    bool isConnected() const {
        return connected;
    }
};

// Static Member Initialization
DatabaseConnection* DatabaseConnection::instance = nullptr;

int main() {

    DatabaseConnection* db1 = DatabaseConnection::getInstance();
    DatabaseConnection* db2 = DatabaseConnection::getInstance();

    cout << "\nSame Instance? ";

    if (db1 == db2)
        cout << "YES\n\n";
    else
        cout << "NO\n\n";

    db1->connect();
    db2->connect();

    db1->disconnect();
    db2->disconnect();

    return 0;
}