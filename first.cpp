#include <iostream>
using namespace std;
class car{
  public:
  string brand;
  int model;
void display(){
    cout<<"car brand is "<<brand<<endl;
    cout<<"car model is "<<model<<endl;
}
};
int main() {
    car c1;
    c1.brand="toyota";
    c1.model=2029;
    c1.display();

    return 0;
}