#include <iostream>
#include <memory>
#include <string>
using namespace std;
class Texture {
    private:
    string name; 
    int width;
    int height;
    public:

    Texture(string n, int w, int h): name(n),width(w), height(h){

        cout <<"its a constructor"<<endl;
    }
    ~Texture(){
        cout << "its a descructor" <<endl;
    }
    void display()const{
        cout <<"Texture: " <<name <<endl;
        cout << "Dimensions: " << width << "X" << height<<endl;
    }

};
int main(){
    unique_ptr<Texture> texturePtr =
        make_unique<Texture>("player_sprite", 512, 512);
    texturePtr -> display();

    unique_ptr <Texture> texture2Ptr = move(texturePtr);
    if(texturePtr == nullptr){
        cout << "textureptr is empty"<<endl;
    }

    texture2Ptr -> display();
    return 0;
}