
#include <iostream>
using namespace std; 
class teacher{
  public:
  string name;
  string subject;
public:
void display(){
    cout<<"teacher name is "<<name<<endl;
    cout<<"teacher subject is "<<subject<<endl;
}
};
int main() {
    teacher t1,t2;
    t1.name="tahir hussain";
    t1.subject="Ethics";
    t2.name="syed alyan";
    t2.subject="martial arts";
    t1.display();
    t2.display();
   

    return 0;
}