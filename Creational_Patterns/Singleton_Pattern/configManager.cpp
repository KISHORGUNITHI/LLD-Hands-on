#include<iostream>
using namespace std;

class ConfigManager{
    private:
        static ConfigManager* configInstance;
        string mode="Not yet Setted";
        string language="Not yet Setted";
        int fontSize=-1;
        ConfigManager(){}
    public:
        static ConfigManager* config(){
            if(configInstance==nullptr) configInstance=new ConfigManager();
            return configInstance;
        }

        ConfigManager* setTheme(string mode){
            this->mode=mode;
            return this;
        }
        ConfigManager* setLanguage(string lan){
            language=lan;
            return this;
        }
        ConfigManager* setFontSize(int size){
            fontSize=size;
            return this;
        }

        void getConfig(){
            cout<<"System Settings..."<<endl;
            cout<<"Mode: "<<mode<<endl;
            cout<<"Language: "<<language<<endl;
            cout<<"Font Size: "<<fontSize<<endl<<endl;
        }
};

ConfigManager* ConfigManager::configInstance=nullptr;
int main(){
    ConfigManager* config1=ConfigManager::config();
    config1->setTheme("Dark")->setLanguage("English")->setFontSize(12);
    
    config1->getConfig();
}