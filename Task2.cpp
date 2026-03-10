#include<iostream>
#include<string>
using namespace std; 
class sensor{
    private: 
    string type; 
    bool status; 
    public: 
    sensor(string t){
        type=t; 
        status=false; 
    }
    void toggle(){
        status=!status; 
        cout<<type<<"sensor is now"<<(status?" ON ":" OFF ")<<endl; 
    }
    ~sensor(){
        cout<<"Sensor Destroyed"<<endl;
    }
}; 
class SmartHome{
    private: 
    string name; 
    sensor sensors[5];
    public: 
    SmartHome(string n):name(n),sensors{sensor("Temperature"),sensor("Motion"),sensor("Smoke"),sensor("Door"),sensor("Window")}{}
    void toggleAllSensors(){
        for(int i=0;i<5;i++){
            sensors[i].toggle();    
    }
}
};
int main(){
    SmartHome home("My Smart Home");
    home.toggleAllSensors();
    return 0;
}