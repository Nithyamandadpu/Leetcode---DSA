class Solution{
public:
    int gcdOfOddEvenSums(int n){
        int sumOdd=0;
        int sumEven=0;
        for (int i = 1; i<= n*2; i++){
            if (i%2!=0){
                  sumOdd+=i;
            }
        else{
             sumEven+=i;
        }
        }
        while(sumOdd>0 && sumEven>0){
            if(sumOdd>sumEven) sumOdd=sumOdd%sumEven;
            else sumEven = sumEven%sumOdd;
        }
        if(sumOdd==0) return sumEven;
        else return sumOdd;

 }
};