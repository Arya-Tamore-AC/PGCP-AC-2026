#include <iostream>
#include <cstring>
using namespace std;

class logBuffer
{
private:
    char* buffer;
    int capacity;
    int size;

    static int instanceCount;

public:

    logBuffer(int cap) : capacity(cap), size(0)
    {
        buffer = new char[capacity];
        buffer[0] = '\0';

        instanceCount++;

        cout << "[LogBuffer Created] capacity=" << capacity << endl;
    }


    logBuffer(const logBuffer& other)
    {
        capacity = other.capacity;
        size = other.size;

        buffer = new char[capacity];

        strcpy(buffer, other.buffer);

        instanceCount++;
        cout << "[LogBuffer Deep Copied] capacity="
             << capacity << endl;
    }


    logBuffer& operator=(const logBuffer& other)
    {
    
        if (this == &other){
            cout << "[Self-assignment detected — no operation]"
                 << endl;

            return *this;
        }

    
        delete[] buffer;

    
        capacity = other.capacity;
        size = other.size;

    
        buffer = new char[capacity];

    
        strcpy(buffer, other.buffer);

        cout << "[LogBuffer Assigned]" << endl;

        return *this;
    }

    ~logBuffer(){
        delete[] buffer;
        instanceCount--;

        cout << "[LogBuffer Destroyed]" << endl;
    }


    void append(const char* msg)
    {
        int msgLength = strlen(msg);

        int available = capacity  -size - 1;

        int toCopy = msgLength;

        if (toCopy > available){
            toCopy = available;
        }

        for (int i = 0; i < toCopy; i++){
            buffer[size] = msg[i];
            size++;
        }

        buffer[size] = '\0';
    }

    void print() const
    {
        cout << buffer << endl;
    }
    void clear()
    {
        size = 0;
        buffer[0] = '\0';
    }
    static int getInstanceCount()
    {
        return instanceCount;
    }
};

int logBuffer::instanceCount = 0;


int main()
{
    
    logBuffer log1(256);

    log1.append("Server started on port 8080 | ");
    log1.append("Request received from 192.168.1.10");
    logBuffer log2 = log1;

    log2.append(" | Cached response sent");

    cout << "log1 : ";
    log1.print();

    cout << "log2 : ";
    log2.print();

    logBuffer log3(256);

   
    log3 = log1;

    cout << "log3 : ";
    log3.print();
    log3 = log3;

    cout << "Live LogBuffer objects : "
         << logBuffer::getInstanceCount()
         << endl;

    return 0;
}