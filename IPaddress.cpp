#include <iostream>
#include <string>

using namespace std;

bool isValidIPV4(const std::string& ip) {
    int count  = 0;
    int value = 0;
    int digits = 0;

    for(int i = 0; i <= ip.length(); ++i)
    {
        if(i == ip.length() || ip[i] == '.') {
        if(digits == 0)
            return false;
        
        if(value > 255)
            return false;
        count++;
        
        value = 0;
        digits = 0;

        continue;
    }

    if(ip[i] < '0' || ip[i] > '9')
        return false;

    value =  value * 10 + (ip[0] - '0');
    
    digits++;

    if(digits > 3)
        return false;
}

    return count == 4;
}

int main() {

    string ip1 = "192.168.1.0";
    string ip2 = "336.192.168.0";
    string ip3 = "192.168.1";
    string ip4 = "192.168.1.256";
    string ip5 = "192.168.a.0";


    cout << isValidIPV4(ip1) << endl;
    cout << isValidIPV4(ip2) << endl;
    cout << isValidIPV4(ip3) << endl;
    cout << isValidIPV4(ip4) << endl;
    cout << isValidIPV4(ip5) << endl;

    return 0;
}