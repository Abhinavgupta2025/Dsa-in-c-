#include<iostream>
#include<vector>`
using namespace std;
class Student{
    public:
    string name;
    Student(string name){
        this->name = name;
    }
};
class College{
    public:
    string collegeName;
    vector<Student*> v;
    College(string collegeName){
        this->collegeName = collegeName;
    }   
    void addStudent(Student* student){
            v.push_back(student);
    }
    void showStudents(){
        for(auto it : v){
            cout<<it->name<<endl;
        }
    }
};
int main(){
    Student s1("Abhinav");
    Student s2("Rahul");
    Student s3("Aman");
    College c("LPU");
    c.addStudent(&s1);
    c.addStudent(&s2);
    c.addStudent(&s3);

    // College uses Student objects
    c.showStudents();

    return 0;

}