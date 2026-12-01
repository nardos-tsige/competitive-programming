#include <string>
#include <sstream>
using namespace std;
class Solution {
public:
    string complexNumberMultiply(string num1, string num2) {
        int a, b, c, d;
        char plus, i;
        stringstream ss1(num1);
        ss1 >> a >> plus >> b >> i;
        
        stringstream ss2(num2);
        ss2 >> c >> plus >> d >> i;
        
        int realPart = (a * c) - (b * d);
        int imagPart = (a * d) + (b * c);
        
        return to_string(realPart) + "+" + to_string(imagPart) + "i";
    }
};
