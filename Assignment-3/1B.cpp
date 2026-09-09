#include <iostream>
#include <vector>
using namespace std;
vector<pair<string,string>> headers;
using header = pair<string,string>;
using headerList = vector<header>;
using port = unsigned int;
typedef unsigned long long RequestId;
void printheaders(const headerList& headers){
     cout << "---Headers---" <<endl; 
    for (header header : headers){
       
       cout << header.first << " : " <<header.second <<endl;
    }
}

int main(){ 
    headerList headers;
    headers.push_back({"Content-type" , "Application jason"});
    headers.push_back({"Authorization ", "auhen123"});
    printheaders(headers);
    port portID = 8080;
    RequestId RequestID = 12345678;

    cout << "PortID: " <<portID <<endl;
    cout << "Request ID: " <<RequestID<<endl;
    return 0;
}