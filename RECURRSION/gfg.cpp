class Solution {
  public:
  int i;
   void TOH( int n, char S, char M, char D) {
        // code here
        if(n == 0){
            cout<<S<<"->">>D<<endl;
        }
        else
        {
            TOH(n-1,S,D,M);
            cout<<i++<<"-"<<S<<"->"<<D<<endl;
            TOH(n-1,M,S,D);
        }
    }
    int main()
    {
        TOH(5,S,M,D);
        return 0;
    }
};