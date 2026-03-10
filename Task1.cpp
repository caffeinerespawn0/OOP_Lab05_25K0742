#include<iostream>
#include<string>
using namespace std;
class Professor{
    private:
    string name;
    int profId; 
    string specialization; 
    public: 
    Professor(string n, int id, string spec){
        name = n;
        profId = id;
        specialization = spec;
    }   
    
    void display(){
        cout<<"Name: "<<name<<", ID: "<<profId<<", Specialization: "<<specialization<<endl;
    }
};
class Department{
    private:
    string deptName; 
    Professor *faculty[5];
    int count;
    public:
    Department(string dept){
        deptName = dept;
        count=0; 
        for(int i=0;i<5;i++){
            faculty[i]=nullptr;
        }
    }
    void assignProfessor(Professor *p){
       if(count<5){
        faculty[count]=p; 
        count++;
       }
       else{
        cout<<"Cannot assign more professors to "<<deptName<<" department."<<endl;
       }
    }
    void displayProfessors(){
        cout<<"Professors in "<<deptName<<" department:"<<endl;
        for(int i=0;i<count;i++){
            if(faculty[i]!=nullptr){
                faculty[i]->display(); 
            }
        }
    }
    ~Department(){
        cout<<"Department "<<deptName<<" is being destroyed."<<endl;
    }
};
int main(){
    Professor *p1=new Professor("Dr. Smith", 101, "Computer Science");
    Professor *p2=new Professor("Dr. Johnson", 102, "Mathematics");
    Department *d1=new Department("Computer Science");
    d1->assignProfessor(p1);
    d1->assignProfessor(p2);
    d1->displayProfessors();
    
    delete d1;
    cout<<"Proof of concept: Professor objects are not deleted when Department is deleted."<<endl;
    p1->display();
    p2->display();
    return 0;
}