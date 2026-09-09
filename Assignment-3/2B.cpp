#include <iostream>
#include<memory>
#include <string>
using namespace std;
class Shader{
private:
string name;
string type;

public:
Shader(string n, string t): name(n),type(t){
    cout <<"Constructor called"<< endl;
}
~Shader(){
    cout <<"Destructor called"<<endl;
}
void display(){

}
};
int main(){
    shared_ptr<Shader> shaderptr = make_shared<Shader>("Arya","Tamore");//values are send to the constructor and shaderptr is pointing to the object
    cout << "Reference count: " << shaderptr.use_count()<<endl;  //shaderptr is shared with renderer
    shared_ptr<Shader> renderer = shaderptr;
     cout << "Reference count: " << shaderptr.use_count()<<endl; //use_count() used to count how many times the pouinter is shared
    shared_ptr<Shader> editor = shaderptr;
     cout << "Reference count: " << shaderptr.use_count()<<endl;
    return 0;
}