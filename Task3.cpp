#include<iostream>
#include<string>
using namespace std; 
class driver; 
class driver{
    public: 
    string driverName;
    double rating; 
    string status; 
    driver(string dname, double r,string s):driverName(dname),rating(r),status(s){}
    };
class passenger{
    private: 
    string passengerName;  
    public: 
    passenger(string p):passengerName(p){}
    void requestRide(driver &d);
};
void passenger::requestRide(driver &d){
        if(d.status=="Available"){
            d.status="Busy"; 
        cout<<"Passenger Name: "<<passengerName<<endl; 
        cout<<"Driver name: "<<d.driverName<<endl; 
        cout<<"Rating: "<<d.rating<<endl;
        cout<<"Status: "<<d.status<<endl;
        }
        else{
            cout<<"Sorry the driver is currently busy "<<endl; 
        }
    }
int main(){
    driver d1("Ali",5.0,"Available"); 
    passenger p1("Danish");
    p1.requestRide(d1); 
    return 0; 
}