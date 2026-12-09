#include<iostream>
using namespace std;

int main() {
	char s1[100];
	char s2[100];
	cin>>s1;
	cin>>s2;
	
	strcat(s1,s2);
	cout<<s1<<endl;
    cout<<strcpy(s1,s2)<<endl;
    cout<<strcmp(s1,s2)<<endl;
    cout<<strlen(s2)<<endl;
	return 0;

}

