#include <iostream>
#include <string>

using namespace std;

int main () {
float IPK ;
string status;

cout <<"masukan IPK;";
cin >> IPK;


        if(IPK >= 3.5){
              status="Cumlaude";
        }else if(IPK >= 3.0 && IPK < 3.5) {
           status="sangat memuaskan";
        }else if(IPK >= 2.5 && IPK < 3.0) {
           status="memuaskan";
        }else if(IPK >= 2.0 && IPK < 2.5) {
           status="Cukup";
        }else if(IPK >= 1.99 ) {
           status="tidak lulus";
        }

        cout << "status yang kamu dapat adalah" << status <<endl;

return 0 ;
}
