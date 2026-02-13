#include <iostream>
using namespace std;
class student{
    private:
    float CGPA;
    public:
    void setcgpa(float a){
        if(a<=4 && a>0){
        CGPA=a;
        }
        
    }
    void display(){
        cout<<"CGPA is:"<<CGPA<<endl;
    }
};
int main() {
    student c1;
    c1.setcgpa(3.5);
    c1.display();
    

    return 0;
}