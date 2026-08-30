#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int rows = 3;
    int cols = 4;
    int GrassCount =0;
    int waterCount =0;
    int mountCount =0;
    int forestCount =0;
    int dungCount = 0;

    int **matrix = new int*[rows];
    for(int i=0; i< rows; i++){
        matrix[i] = new int[cols];
    }
    cout <<"Enter numbers:" <<endl;

    for(int i=0;i< rows;i++){
        for(int j=0; j<cols; j++){
            cin >> matrix[i][j];

            if(matrix[i][j] == 0){
                GrassCount++;
            }
            if(matrix[i][j] == 1){
                waterCount++;
            }
            if(matrix[i][j] == 2){
                mountCount++;
            }
            if(matrix[i][j] == 3){
                forestCount++;
            }
            if(matrix[i][j] == 4){
                dungCount++;
            }

        }
    }
     for(int i=0;i< rows;i++){
        for(int j=0; j<cols; j++){
            cout << matrix[i][j] <<" ";
        }
        cout <<endl;
    }

    cout << left
          <<setw(15)<< "Legend"
          <<setw(15)<< "Grass = 0"
          <<setw(15)<< "water = 1 "
          <<setw(15)<< "Mountain = 2"
          <<setw(15)<< "Forest = 3"
          <<setw(15)<< "Dungeon = 4";
         cout << endl;
        

        cout << "---Tile count---"<<endl;
        cout <<"Grass: " <<GrassCount <<endl;
        cout <<"water: " <<waterCount <<endl;
        cout <<"Mountain: " <<mountCount <<endl;
        cout <<"Forest: " <<forestCount <<endl;
        cout <<"Dungeon: " <<dungCount <<endl;

        for(int i=0; i<rows; i++){
            delete[] matrix[i];
        }
        delete[]matrix;

        return 0;
}
