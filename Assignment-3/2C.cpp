#include <iostream>
#include <memory>
#include <string>
using namespace std;
class AudioClip {
    private:
    string name;
    float time;

    public:
    AudioClip(string n, float t ): name(n),time(t){
        cout <<"---constructor---"<<endl;
    }
    ~AudioClip(){
        cout << "---destructor---"<<endl;
    }
    void display(){
        cout << "name: " << name<<endl;
        cout << "Time: " << time <<endl;
    }

};
using namespace std;
int main(){
    shared_ptr<AudioClip> audio = make_shared<AudioClip>("Love Story", 4.30);
    weak_ptr<AudioClip> observer = audio;
    cout <<"Ref count" << audio.use_count()<<endl;


    if(auto Clip = observer.lock()){
        cout <<"It is still alive"<<endl;
         Clip->display();
    }
    cout <<"Ref count" << audio.use_count()<<endl;

    audio.reset();
    if(observer.expired()){
        cout << "Clip is already uploaded" << endl;
    }
    cout <<"Ref count" << audio.use_count()<<endl;

    return 0;
}