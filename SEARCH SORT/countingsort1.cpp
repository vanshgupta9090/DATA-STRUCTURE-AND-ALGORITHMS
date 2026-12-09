#include <iostream>
using namespace std ;
int main () {
    // TIME COMPLEXITY--O(N+K)all cases
    //SPACE COMPLEXITY--O(N+K)
    int n ;
    cin >> n ;
    int arr[n] ;
    for (int i=0 ; i<n ; i++) {
        cin >> arr[i] ; 
    }
    int largest = arr[0] ;  
    for (int i=1 ;i < n ; i++) {
        if (largest < arr[i]) {
            largest = arr[i] ;
        }
     
    }
    int count [largest+1]={0} ; int b[n] ;
    for (int i=0 ; i<n ; i++) {
        count [arr[i]]++ ;
    }
        for(int i=1 ; i <= largest ; i++) {
                count[i] = count[i] + count[i-1] ;
        } 
        for (int i=n-1 ; i>= 0 ; i--) {
            b[--count[arr[i]]]= arr[i] ;
        }
        cout << "Sorted array " << endl;
        for (int i=0 ;i<n ; i++) {
            cout << b[i] << " " ;
        }
     return 0 ;
}