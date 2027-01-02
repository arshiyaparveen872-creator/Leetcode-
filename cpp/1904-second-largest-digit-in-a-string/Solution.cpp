class Solution {
public:
    int secondHighest(string s) {
        
       int first  = -1 , second = -1;


        for (char c : s) {
    if (isdigit(c)) {
        int d = c - '0';         

        if (d > first) {          // naya topper
            second = first;      // purana topper kahan jayega
            first = d;
        }
        else if (d < first && d > second) {
            second = d;      // naya second kaun
        }
    }
}
return second;
        
    }
};