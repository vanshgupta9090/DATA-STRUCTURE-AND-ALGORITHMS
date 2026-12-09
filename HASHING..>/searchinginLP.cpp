#include <bits/stdc++.h>
using namespace std;

int main() {
	int hashtable[10]={-1};
	
	for(int i=0;i<10;i++){
	hashtable[i]=-1;
	hashtable[5]=25;
	hashtable[6]=35;
	}
	int key=35;
	int index=key%10;
	
	while(hashtable[index]!=-1){
	    if(hashtable[index]==key){
	        cout<<"found";
	        return 0;
	    }
	    index=(index+1)%10;
	}
	cout<<"not found";
	return 0;
}
