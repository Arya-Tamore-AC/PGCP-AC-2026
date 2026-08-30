#include <iostream>
using namespace std;

class Entity{
private:
string name;
int health;
int level;
string type;

public:
Entity& setName(string n){
    name = n;
    return *this;
}
Entity& setHealth(int h){
    health =h;
    return *this;
}
Entity& setLevel(int l){
    level = l;
    return *this;
}
Entity& setType(const string& type ){
    this ->type = type;
    return *this;
}
string getName() const{
    return name;
}
int getHealth()const{
    return health;
}
int getLevel()const{
    return level;
}
string getType()const{
    return type;
}
void display(){
    cout << "Name: " <<name<<endl;
    cout << "Health: " << health <<endl;
    cout << "level: " << level<< endl;
    cout <<"type: "<< type <<endl;
}

};
int main(){
    Entity player, enemy, item;
    player.setName("Arya").setHealth(100).setLevel(4).setType("player");
    player.display();
    enemy.setName("obito").setHealth(2000).setLevel(10).setType("enemy");
    enemy.display();
    item.setName("maddy").setHealth(9000).setLevel(10).setType("item");
    item.display();
    return 0;
}