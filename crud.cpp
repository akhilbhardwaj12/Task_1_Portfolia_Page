#include <iostream>
#include <mysql.h>
#include <mysqld_error.h>
#include <windows.h>
#include <sstream>
using namespace std;

const char* HOST = "localhost";
const char* USER = "root";
const char* PW = " ";             // Empty password string, no space
const char* DB = "mydb";

class Car {
private:
    string Brand, Model;
    int Serial, Rent;
    bool Avail;
public:
    // Constructor name should be 'Car' matching class name
    Car(int serial, string brand, string model, int rent, bool avail) {
        Serial = serial;
        Brand = brand;
        Model = model;
        Rent = rent;
        Avail = avail;
    }
    int getSerial() { return Serial; }
    string getBrand() { return Brand; }
    string getModel() { return Model; }
    int getRent() { return Rent; }
    bool getAvail() { return Avail; }
};

int main() {
    MYSQL* conn;
    conn = mysql_init(NULL);
    if (!mysql_real_connect(conn, HOST, USER, PW, DB, 3306, NULL, 0)) {
        cout << "Error: " << mysql_error(conn) << endl;
    } else {
        cout << "Logged in!!" << endl;
    }

    Car car1(123, "Honda", "Civic", 60, true);
    Car car2(223, "Toyota", "Yaris", 50, true);
    Car car3(323, "Suzuki", "Alto", 30, true);  // car3 instead of duplicate car1

    string save1 = "INSERT INTO cars (Serial, Brand, Model, Rent, Avail) VALUES (123, 'Honda', 'Civic', 60, true)";
    string save2 = "INSERT INTO cars (Serial, Brand, Model, Rent, Avail) VALUES (223, 'Toyota', 'Yaris', 50, true)";
    string save3 = "INSERT INTO cars (Serial, Brand, Model, Rent, Avail) VALUES (323, 'Suzuki', 'Alto', 30, true)";

    if (mysql_query(conn, save1.c_str()) || mysql_query(conn, save2.c_str()) || mysql_query(conn, save3.c_str())) {
        cout << "Error: " << mysql_error(conn) << endl;
    } else {
        cout << "Data saved for cars" << endl;
    }

    Sleep(5000);
    mysql_close(conn);
    return 0;
}
