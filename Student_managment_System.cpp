#include <bits/stdc++.h>
using namespace std;
class Student {
    public:
    vector<pair<string,string>> courses;
     void addStudent(string student) {
        courses.push_back({student,"No courses"});
        cout<<"Student "<<"\""<<student<<"\""<<" added"<<endl;
    }
    void removeStudent(string student) {
        bool found = false;
        int foundIndex = 0;
        for(int i=0;i<courses.size();i++) {
            if(courses[i].first==student) {
                found = true;
                foundIndex = i;
                break;
            }
        }
        if(found) {
            courses.erase(courses.begin()+foundIndex);
            cout<<"Student "<<"\""<<student<<"\""<<" dealeted"<<endl;
        }else {
            cout<<"This student does not exist"<<endl ;
        }
    }
    void addCourse(string student,string course) {

        bool found = false;
        int foundIndex = 0;
        for(int i=0;i<courses.size();i++) {
            if(courses[i].first==student) {
                found = true;
                foundIndex = i;
            }
        }
        if(found) {
            courses[foundIndex].second = course;
            cout<<"Course "<<"\""<<course<<"\""<<" added to "<<student<<endl;
        }else {
            cout<<"This course does not exist"<<endl ;
        }
    }
    void removeCourse(string student,string course) {

        bool found = false;
        int foundIndex = 0;
        for(int i=0;i<courses.size();i++) {
            if(courses[i].first==student&&courses[i].second==course) {
                found = true;
                foundIndex = i;
            }
        }
        if(found) {
            courses[foundIndex].second = "No courses";
            cout<<"Course "<<"\""<<course<<"\""<<" deleted from "<<student<<endl;
        }else {
            cout<<"This course does not exist"<<endl ;
        }
    }
    void displayStudents() {
         if (courses.empty()) {
             cout<<"There are no Students"<<endl;
         }else{
             for(int i=0;i<courses.size();i++) {
                 cout<<i+1<<"- Student: "<<courses[i].first<<"\n"<<"   course: "<<courses[i].second<<endl;
             }
         }
     }
};
int main() {
    Student st;
    int option;
    string student;
    string course;
    bool v = true;
    while(v) {
        cout<<"=== Student Management System ==="<<endl;
        cout<<"1. Add Student\n2. Delete Student\n3. Add Course to Student\n4. Delete Course from Student\n5. Display All Students\n6. Exit"<<endl;
        cout<<"Choose an option: ";
        cin>>option;
        cout<<endl;
        switch(option) {
            case 1:
                cout<<"Enter student name: ";
                cin>>student;
                cout<<endl;
                st.addStudent(student);
                break;
            case 2:
                cout<<"Enter student name: ";
                cin>>student;
                cout<<endl;
                st.removeStudent(student);
                break;
            case 3:
                cout<<"Notice there is no space in course name and you can`t add more than 1 course to student"<<endl;
                cout<<"Enter student name: ";
                cin>>student;
                cout<<endl;
                cout<<"Enter course name: ";
                cin>>course;
                cout<<endl;
                st.addCourse(student,course);
                break;
            case 4:
                cout<<"Enter student name: ";
                cin>>student;
                cout<<endl;
                cout<<"Enter course name: ";
                cin>>course;
                cout<<endl;
                st.removeCourse(student,course);
                break;
            case 5:
                st.displayStudents();
                break;
            case 6:
                cout<<"Goodbye!"<<endl;
                v=false;
                break;

            default:
                cout<<"Invalid option"<<endl;
                break;

        }
        cout<<endl;
    }

    return 0;
}
