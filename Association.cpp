#include<iostream>
using namespace std;
class Passport{
private: 
    string pass;
public:
    Passport(string pass){
        this->pass = pass;
    }
    string getPass(){
        return pass;
    }
};
class Student{
    public:
    string name;
    Passport* passport;
    Student(string name,Passport* passport){
        this->name = name;
        this->passport = passport;
    }
    void displaydetails(){
        cout<<"Name is : " << name << " and passport number is : ";
        cout<<passport->getPass();
    }

};
int main(){
    Passport p("12315071");
    Student s("Abhinav",&p);
    s.displaydetails();
}