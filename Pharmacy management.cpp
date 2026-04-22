#include <iostream>
#include <string.h>
using namespace std;
struct pharmacy {
    string name;
    int price;
    char id[20];
    char country[20];
    int amount;
} medicine[100];
void print(pharmacy medicine[],int count) {
    cout<<" there are " << count <<" types of medicine in store";
    cout<<" \n";
    cout<<"=============================="<<endl;

    for(int i=1; i<=count; i++) {
        cout<<"\t MEDICINE NAME = "<< medicine[i].name<<endl;
        cout<<"\t id of the medicine = "<<medicine[i].id<<endl;
        cout<<"\t price = "<< medicine[i].price<<endl;
        cout<<"\t made in = "<<medicine[i].country<<endl;
        cout<<"\t there are "<<medicine[i].amount<<" medicine's available"<<endl;
        cout<<" \n";
        cout<<"=============================="<<endl;
    }
}
int addmedicine(pharmacy medicine[],int count,char cont) {

    for(int i=1; i<=100; i++) {
        cout<<"\t ENTER MEDICINE NAME: ";
        cin.ignore();
        getline(cin,medicine[i].name);
        cout<<"\t ENTER PRICE OF MEDICINE: ";
        cin>>medicine[i].price;
        cout<<"\t ENTER ID OF THE MEDICINE: ";
        cin.ignore();
        cin.getline(medicine[i].id,20);
        cout<<"\t ENTER THE COUNTRY PRODUCED: ";
        cin.getline(medicine[i].country,20);
        cout<<"\t ENTER QUANTITY: ";
        cin>>medicine[i].amount;
        cout<<" \n";
        cout<<"YOU HAVE ADDED "<< i <<" MEDICINE'S SUCCESSFULLY"<<endl;
        cout<<"PRESS ANY KEY TO ADD OTHER MEDICINES ========= "<<"OR PRESS '0' TO FINISH "<<endl;
        cin>>cont;
        count++;
        if (cont=='0') {
            break;
        }
    }
    return count;
}

int main() {
    char menu;
    int alternative;
    int choice;
    int choice2;
    int count = 0;
    char cont;
    string idcheack;
    int order;
    int out;
    for(int i=1; i>0; i++) {
        cout<<"\t \t THIS IS PHARMACY INENTORY MANAGMENT SYSTEM"<<endl;
        cout<<"ENTER YOUR CODE: ";
        cin>>alternative;
        system("cls");


        if(alternative==1) {
            cout<<"\t \t YOU ARE NOW IN STORE MANGEMENT INTERFACE"<<endl;
            for(int i=1; i>0; i++) {

                cout<<"\t ====================================================="<<endl;
                cout<<"\t \t(1) ADD NEW MEDICINE"<<endl;
                cout<<"\t \t(2) LIST OF MEDICINE'S"<<endl;
                cout<<"\t \t(3) ABOUT US"<<endl;
                cout<<"\t \t(4) EXIT"<<endl;
                cout<<"\t ====================================================="<<endl;
                cout<<"enter your choice: ";
                cin>>choice;
                if(choice==1) {
                    count=
                        addmedicine(medicine,count,cont);
                }
                else if(choice==2) {
                    print(medicine,count);
                    cout<<"THIS ARE MEDICINE'S IN THE STORE ===== PRESS ANY KEY TO GO TO MAIN MENU "<<endl;

                }
                else if (choice==3) {
                    cout<<"======================================"<<endl;
                    cout<<"THIS PHARMACY INVENTORY MANAGEMENT PROJECT IS DONE BY RCD2016B STUDENTS"<<endl;
                    cout<<"NAME                        ID NUMBER"<<endl;
                    cout<<" \n";
                    cout<<"KALKIDAN ZERIHUN              1027"<<endl;
                    cout<<"MIKIYAS WOYNE                 1036"<<endl;
                    cout<<"NATENAL BELAINEH              1831"<<endl;
                    cout<<"YOHANNES SISAY                1215"<<endl;
                }
                else if(choice==4) {
                    system("cls");
                    break;
                }
                if (choice>4) {
                    cout << "incorrect number please try again" << endl;
                }


            }
        }

        if(alternative==2) {
            for(int i=1; i>0; i++) {
                cout<<"YOU ARE NOW IN STORE INTERFACE"<<endl;
                cout<<"====================================="<<endl;
                cout<<" \n";
                cout<<"\t \t (1) LIST OF MEDICINE'S"<<endl;
                cout<<"\t \t (2) ORDER MEDICINE"<<endl;
                cout<<"\t \t (3) EXIT"<<endl;
                cout<<"enter your choice: ";
                cin>>choice2;
                if (choice2==1) {
                    print(medicine,count);
                }
                
                if (choice2==2) {
                    for(int i=1; i<=count; i++) {
                        cout<<"INSERT MEDICINE ID: ";
                        cin.ignore();
                        getline(cin,idcheack);
                        if(medicine[i].id==idcheack) {
                            cout<<"HOW MANY MEDICINES DO YOU NEED: ";
                            cin>>order;
                            if (order <= medicine[i].amount) {
                                medicine[i].amount -= order;
                                cout << "ORDER SUCCESSFUL! You have ordered "<< order << " of " << medicine[i].name << " medicine." << endl;
                            }
                            
                            else {
                                cout << "no enough medicine available" << endl;
                            }
                        }
                        else {
                            cout << "no medicine with such id" << endl;
                        }
                        cout<<"press '0' if you finish ===== or press any number to continue"<<endl;
                        cin>>out;
                        if (out =='0'){
                        break;
                        }
                        else{
                        continue;
                        }
                    }



                }
                
                if(choice2==3) {
                    break;
                }
                if(choice2>2) {
                    cout << "incorecct code" << endl;
                }
            }


        }
    }


    return 0;
}

    