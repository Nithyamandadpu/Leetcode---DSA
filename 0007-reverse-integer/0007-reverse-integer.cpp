class Solution{
public:
 int reverse(int n){
    int r = 0;
    while(n!=0){
        int lst = n%10;
        if(r>INT_MAX/10||r<INT_MIN/10) return 0;
        r = (r*10)+lst;
        n= n/10;
    }
    return(r);
 }
};
