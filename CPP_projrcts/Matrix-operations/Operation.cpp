#include<iostream>
#include<cmath>
#include<iomanip>
#include<climits>
#include<string.h>
#include<vector>
using namespace std;

int main(){
    int size;
    cout<<"Enter size for a square matrix: ";
    cin>>size;
    
    int mat[size][size];

    cout<<"Enter the elements of the matrix: "<<endl;

    for(int i = 0 ; i < size; i++){
        for(int j = 0 ; j < size ;j++){
            cin>>mat[i][j];
        }
    }
    
    bool isDiagonal = true;
    
    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ;j < size;j++){
            if(i!=j && mat[i][j] !=0){
                isDiagonal = false;
                break;
            }
        }
        if(!isDiagonal){
            break;
        }
    }

        if(isDiagonal){
            cout<<"Diagonal: Yes"<< endl;
        }
        else{
            cout<<"Diagonal: No"<<endl;
        }

    bool isIdentity = true;

    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ; j < size; j++){
           if((i!=j && mat[i][j] != 0) || (i == j && mat[i][j] != 1)){
            isIdentity = false;
            break;
           }
           if(!isIdentity)break;
        }
    }

        if(isIdentity){
            cout<<"Identity: Yes"<< endl;
        }
        else{
            cout<<"Identity: No"<<endl;
        }

    
    bool isScalar = true;
    int first = mat[0][0];

    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ; j < size; j++){
           if((i!=j && mat[i][j] != 0) || (i == j && mat[i][j] != first)){
            isScalar = false;
            break;
           }
           if(!isScalar)break;
        }
    }

        if(isScalar){
            cout<<"Scalar: Yes"<< endl;
        }
        else{
            cout<<"Scalar: No"<<endl;
        }

 
    bool isSymmetric = true;

    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ; j < size; j++){
           if(mat[i][j] != mat[j][i]){
            isSymmetric = false;
            break;
           }
           if(!isSymmetric)break;
        }
    }

        if(isSymmetric){
            cout<<"Symmetric: Yes"<< endl;
        }
        else{
            cout<<"Symmetric: No"<<endl;
        }

       
    bool isSkewSymmetric = true;

    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ; j < size; j++){
           if((i != j && mat[i][j] != -mat[j][i]) || (i == j && mat[i][j] != 0)){
            isSkewSymmetric = false;
            break;
           }
           if(!isSkewSymmetric)break;
        }
    }

        if(isSkewSymmetric){
            cout<<"Skew Symmetric: Yes"<< endl;
        }
        else{
            cout<<"Skew Symmetric: No"<<endl;
        }

        
    bool isUpper = true;

    for(int i = 0 ; i < size ; i++){
        for(int j = 0 ; j < i; j++){
           if(i != j && mat[i][j] != 0){
            isUpper = false;
            break;
           }
           if(!isUpper)break;
        }
    }

        if(isUpper){
            cout<<"Upper triangle: Yes"<< endl;
        }
        else{
            cout<<"Upper triangle: No"<<endl;
        }

       
        
    bool isLower = true;

for(int i = 0; i < size; i++){
    for(int j = i+1; j < size; j++){  // strictly above diagonal
        if(mat[i][j] != 0){
            isLower = false;
            break;
        }
    }
}

        if(isLower){
            cout<<"Lower triangle: Yes"<< endl;
        }
        else{
            cout<<"Lower triangle: No"<<endl;
        }

        bool isOrtho = true;
        int prod[size][size];
        for(int i = 0 ; i < size ;i++){
            for(int j = 0; j < size ; j++){
                prod[i][j] = 0;
                for(int k = 0 ; k < size; k++){
                    prod[i][j] += mat[i][k] * mat[j][k];
                }
            }
        }
       
        for(int i = 0 ; i < size ; i++){
            for(int j = 0 ;j < size ; j++){
                if((prod[i][j] != 0 && i != j) || (i == j && prod[i][j] != 1)){
                    isOrtho = false;break;
                }
            }
            
                if(!isOrtho)break;
        }

        if(isOrtho){
            cout<<"The matrix is an orthogonal matrix"<<endl;
        }
        else{
            cout<<"The matrix is not an orthogonal matrix"<<endl;
        }
      //Sum of main diagonal
        int trace = 0;
        for(int i = 0 ; i< size ; i++){
            trace += mat[i][i];
        }
        cout<<"Trace: "<<trace<<endl;
        
        int max = INT_MIN ,min=INT_MAX ,sumr = 0 ,sumc = 0;
        for(int i = 0 ; i< size ; i++){
            sumr = 0;
            for(int j= 0 ; j < size ; j++){
                if(mat[i][j]< min){
                    min = mat[i][j];
                }
                if(mat[i][j] > max){
                    max = mat[i][j];
                }
                sumr += mat[i][j];
            }
            cout<<"Row"<<i + 1<< " sum: "<<sumr<<endl;
        }

        for(int i = 0 ;i < size; i++){
            sumc = 0;
            for(int j = 0 ; j < size ;j++){
                sumc += mat[j][i];
            }
            cout<<"Column"<<i + 1<< " sum: "<<sumc<<endl;
        }

        cout<<"The minimum element is: "<<min<<endl;
        cout<<"The maximum element is: "<<max<<endl;
        
    return 0;
}