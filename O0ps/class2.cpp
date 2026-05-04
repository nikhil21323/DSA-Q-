// #include<iostream>
// #include<string>
// using namespace std;
// class Student {
//     public : 
//         int id;
//         int age;
//         string name;
//         int os;
//         void sleep(){
//             cout << this->name << "sleeping "<<endl;
//         }
//         void study(){
//             cout << this->name << "sleeping "<<endl;
//         }
// };
// int main(){
//     Student A;
//     A.id = 1;
//     A.name = "nikhil";
//     A.os = 1;
//     A.study();



//     return 0;
// }
// inheritance
#include<iostream>
#include<string>
using namespace std;
class vehicle {
    public :
   string name ;
   string modelel;
   int nofowheels;
   vehicle(string _name , string _modele , int nofowheels){
   this->name = _name;
    this->modelel = _modele;
    this->nofowheels = nofowheels;
   }

public:
void start_engine(){
    cout << "engine  is started"<< name << " " <<  modelel <<endl;
}
void start_Stop(){
    cout << "engine  is stop"<< name << " " <<  modelel <<endl;
}
};
class car : public vehicle {
    public :
    int noofgears;
    car(string _name , string _modele , int nofowheels , int _noofgears) : vehicle(_name , _modele , nofowheels){
        this->noofgears = _noofgears;
    }
    void display_details(){
        cout << "car name is " << name << " model is " << modelel << " no of wheels " << nofowheels << " no of gears " << noofgears <<endl;
    }
};
int main(){
    car c1("BMW" , "X5" , 4 , 6);
    c1.start_engine();
    c1.display_details();
    c1.start_Stop();
    return 0;

}