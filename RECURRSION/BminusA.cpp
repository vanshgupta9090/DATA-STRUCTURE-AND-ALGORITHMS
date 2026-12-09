#include<iostream>
#include<vector>
using namespace std;

vector<int> BminusAArray(vector<int>A , vector<int>B){
    vector<int> C;
    int i = 0, j = 0 , k=0;
    while(i < A.size() && j < B.size()){
        if(A[i] < B[j]){
            i++;
        }
        else if(B[j] < A[i]){
            C.push_back(B[j]);
            j++;
            k++;
        }
        else{
            i++;
            j++;
        }
    }
    while(j < B.size()){
        C.push_back(B[j]);
        j++;
        k++;
    }
    return C;
}

int main(){
    vector<int> C;
    vector<int> A, B;
    A.push_back(1);
    A.push_back(3); 
    A.push_back(5);
    A.push_back(7);

    B.push_back(2);
    B.push_back(4); 
    B.push_back(5); 
    B.push_back(7);
    
    C = BminusAArray(A, B);
    for(int i = 0; i < C.size(); i++){
        cout << C[i] << " ";
    }
    return 0;
}