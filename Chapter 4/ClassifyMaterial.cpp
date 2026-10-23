#include <iostream>
using namespace std ;

int main() {
    int type ;
    double length ;
    
    cout << "Enter the rejected length (cm) : ";
    cin >> length ;
    if (length > 0) { // input validation

        // a) Find the type of material
        if (length <= 30)
            type = 1;
        else if (length <= 50)
            type = 2;
        else if (length <= 70)
            type = 3;
        else
            type = 4;


        // b) Display output based on the type
        switch (type) {
            case 1:
                cout << "Approved to export.\n";
                break;
            case 2:
                cout << "Repair material.\n";
                break;
            case 3:
                cout << "Open selling.\n";
                break;
            case 4:
                cout << "Recycle to community.\n";
                break;
        }
    }
    else // message if invalid input
        cout << "Invalid length. \n" ;

    return 0 ;
    
}
