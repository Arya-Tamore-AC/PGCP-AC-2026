#include <iostream>
#include <string>
using namespace std;
enum class httpStatus{
    OK = 200,
    Created = 201,
    BadRequest = 400,
    Unauthorised = 401,
    NotFound = 404,
    ServerError = 500
};

    void handleReq(httpStatus status, const string& endpoint){
         cout << "[" << endpoint << "] ";

         switch(static_cast<int>(status)){

            case 200:
            cout << "200 OK: Request successful";
            break;

            case 201:
            cout << "201 Created: Request created";
            break;

            case 400:
            cout << "400 BadREquest : Bad Request";
            break;

            case 401:
            cout << "401 Authorised: Authentication requested";
            break;

            case 404:
            cout << "404 NotFound: Endpoint does not exist";
            break;

            case 500:
            cout << "500 erverError: Internal server error- retry later";
            break;
         }


    }

    int main(){
        handleReq(httpStatus::OK, "GET/api/user");
        cout <<endl;
        handleReq(httpStatus::BadRequest, "GET/api/login");
        cout <<endl;
        handleReq(httpStatus::Created, "GET/api/products");
        cout <<endl;
        handleReq(httpStatus::NotFound, "GET/api/server");
        return 0;
    }
