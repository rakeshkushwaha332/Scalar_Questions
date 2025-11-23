// rotate the matrix by 90 degre 
// 1 2 3
// 4 5 6
// 7 8 9


// After the rotation 


// 7 4 1
// 8 5 2
// 9 6 3



#include <iosteram>
using namespace std;

int main (){
    int row , col; 
    cout << "entr the matrix row and col "<< endl;
    cin >> row  >> col;
    int matrix [row][col]

    cout << "enter the elements "<< endl;
    for(int i  = 0 ; i < row ; i++){
        for(int  j = 0 ; j<col ; j++){
            cin << matrix[i][j];
        }
    }

    // transpose logic

    for(int i = 0 ; i< row ; i++){
        for (int j = i=1 ; j< row ; j++){
            swap(matrix[i][j], matrix[j][i])

        }
    }

    //  lgic for reversing the number

    for (int i = 0; i< col; i++){
        reverse(matrix[i].begin(), matrix[i].end());

    }

// printing the output

    for(int i = 0 ; i < row ; i++){
        for(int j = 0 ; j < col ;j++){
            cout << matrix [i][j];

        }
    }

    
}