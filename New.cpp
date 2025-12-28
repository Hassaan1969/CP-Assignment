#include <iostream> 
using namespace std;

int main() 
{ 
    cout << "Welcome To Quick Fix Appliance Repair" << endl; 
    char CONTINUEBOOKING;
    do {
        char bookservice;
        cout << "Do you want to book a service? (y/n): ";
        cin >> bookservice;
         if (bookservice == 'N' || bookservice == 'n') {
            cout << "\nThank you for considering QuickFix!\n";
            break;
        }

        if (bookservice != 'Y' && bookservice != 'y') {
            cout << "Invalid input! Please enter Y or N.\n\n";
            continue;
        }
        int basecharge,appliancechoice;
        bool validchoice0 = false;
        while (!validchoice0)
        {
            cout << "Enter appliance choice (1-4): ";
            cout << "\n1. Washing Machine(Base Charge: $200)\n2. Refrigerator(Base Charge: $300)\n3. Oven(Base Charge: $400)\n4. Air Conditioner(Base Charge: $500)\n " ; 
            cin >> appliancechoice;
            validchoice0 = false;
                switch (appliancechoice)
                {
                    case 1:
                        basecharge = 200;
                        validchoice0 = true;
                        break;
                    case 2:
                        basecharge = 300;
                        validchoice0 = true;
                        break;
                    case 3:
                        basecharge = 400;
                        validchoice0 = true;
                        break;
                    case 4:
                        basecharge = 500;
                        validchoice0 = true;
                        break;
                    default:
                        cout << "Invalid appliance choice! Please select a valid option Please Enter 1-4.\n";
                        validchoice0 = false;
                        break;
                }
         int severitylevel,severitycharge;

         bool validchoice1 = false;
             while (!validchoice1)
             {
                    cout << "Enter severity level (1-3): ";
                    cout << "\n1. Minor Issue(Charge: $50)\n2. Moderate Issue(Charge: $100)\n3. Major Issue(Charge: $150)\n " ; 
                    cin >> severitylevel;
                    validchoice1 = false;
                      if (severitylevel == 1) {
                        
                        severitycharge = 50;
                        validchoice1 = true;
                      } else if (severitylevel == 2) {
                        severitycharge = 100;
                        validchoice1 = true;
                      } else if (severitylevel == 3) {
                        severitycharge = 150;
                        validchoice1 = true;
                          } else {
                            cout << "Invalid severity level! Please select a valid option Please Enter 1-3.\n";
                            validchoice1 = false;
                          }
                    }
                    {
                        char gasrefill,partsreplacement,deepcleaning;
                        int additionalcharge = 0;
                        while(true) {
                            cout << "Do you require gas refill? (y/n): ";
                            cin >> gasrefill;
                            if (gasrefill == 'Y' || gasrefill == 'y') {
                                additionalcharge += 80;
                                break;
                            } else if (gasrefill == 'N' || gasrefill == 'n') {
                                break;
                            } else {
                                cout << "Invalid input! Please enter Y or N.\n";
                            }
                        }
                        while(true) {
                            cout << "Do you require parts replacement? (y/n): ";
                            cin >> partsreplacement;
                            if (partsreplacement == 'Y' || partsreplacement == 'y') {
                                additionalcharge += 120;
                                break;
                            } else if (partsreplacement == 'N' || partsreplacement == 'n') {
                                break;
                            } else {
                                cout << "Invalid input! Please enter Y or N.\n";
                            }
                        }
                        while(true) {
                            cout << "Do you require deep cleaning? (y/n): ";
                            cin >> deepcleaning;
                            if (deepcleaning == 'Y' || deepcleaning == 'y') {
                                additionalcharge += 60;
                                break;
                            } else if (deepcleaning == 'N' || deepcleaning == 'n') {
                                break;
                            } else {
                                cout << "Invalid input! Please enter Y or N.\n";
                            }
                        }
                        
                       
                        cout << "\nProcessing your bill";
                        for (int i = 0; i < 10; i++) {
                            cout << ".";
                            cout.flush();
                           
                            for (int j = 0; j < 100000000; j++);
                        }
                        cout << " Done!\n\n";
                        
                        int totalcharge = basecharge + severitycharge + additionalcharge;
                        cout << "BILL SUMMARY:\n";
                        cout << "Base Charge: $" << basecharge << endl;
                        cout << "Severity Charge: $" << severitycharge << endl;
                        cout << "Additional Services Charge: $" << additionalcharge << endl;
                        cout << "Total Charge: $" << totalcharge << endl << endl;
                        
                        cout << "Do you want to book another service? (y/n): ";
                        cin >> CONTINUEBOOKING; 
                        if (CONTINUEBOOKING == 'N' || CONTINUEBOOKING == 'n') {
                            cout << "\nThank you for choosing QuickFix!\n";
                            return 0;
                         }

                }
            }
            
        }while (CONTINUEBOOKING == 'Y' || CONTINUEBOOKING == 'y'); 
       
 return 0; 
}