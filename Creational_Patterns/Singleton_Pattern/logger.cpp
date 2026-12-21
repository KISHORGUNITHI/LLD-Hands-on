#include<iostream>
#include<vector>
using namespace std;

class Logger{
    private:
        static Logger* logInstance;
        vector<string> logMessages;
        Logger(){}
    public:
        static Logger* getInstance(){
            if(logInstance==nullptr){
                cout<<"Simulating the object creation"<<endl;
                logInstance=new Logger();
                return logInstance;
            }
            cout<<"Returned already existed Logger"<<endl;
            return logInstance;
        }
        void log(string message){
            logMessages.push_back(message);
        }

        const vector<string>& check() const{
            return logMessages;
        }
};

Logger* Logger::logInstance=nullptr;

int main(){
    cout<<"Let's execute Log Feature...\n\n";
    //Logger log=new Logger(); //This throws an error for the object creation. Since, access restriction
    Logger* logger1 = Logger::getInstance();
    Logger* logger2 = Logger::getInstance();

    cout<<"\nis Only one object created?";
    if(logger1==logger2) cout<<"Yes\n";
    else cout<<"No\n";
    logger1->log("\nApplication Started");
    logger2->log("User Logged In");

    vector<string> messages=logger2->check();
    for(auto& message:messages) cout<<message<<endl;
}