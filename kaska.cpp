#include <iostream>
#include <iomanip> 
#include <string>
#include <vector>
#include <sstream>
using namespace std;

struct Room {
    int roomNumber;
    string roomType;
    double pricePerNight;
    bool isBooked;
    string customerName;
    string contactNumber;
    int days;
    double totalCost;
    string startDate; // YYYY-MM-DD
    string endDate;   // YYYY-MM-DD
};

int main() {
    vector<Room> hotel;

    Room r1 = {101, "Single", 500, false, "", "", 0, 0, "", ""};
    Room r2 = {102, "Double", 800, false, "", "", 0, 0, "", ""};
    Room r3 = {103, "Single", 500, false, "", "", 0, 0, "", ""};
    Room r4 = {104, "Suite", 1500, false, "", "", 0, 0, "", ""};
    Room r5 = {105, "Double", 800, false, "", "", 0, 0, "", ""};

    hotel.push_back(r1);
    hotel.push_back(r2);
    hotel.push_back(r3);
    hotel.push_back(r4);
    hotel.push_back(r5);

    int choice;
    do {
        cout << "\n================= HOTEL RESERVATION MANAGEMENT SYSTEM =================\n";
        cout << "1. Reserve a Room\n";
        cout << "2. View Available Rooms\n";
        cout << "3. Search Customer by Name\n";
        cout << "4. Cancel a Reservation\n";
        cout << "5. Display All Reservations\n";
        cout << "6. Exit\n";
        cout << "=======================================================================\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string start, end;
            cout << "Enter Start Date (YYYY-MM-DD): ";
            getline(cin, start);
            cout << "Enter End Date (YYYY-MM-DD): ";
            getline(cin, end);

            // Show only rooms available for the selected date range
            cout << "\nAvailable Rooms for " << start << " to " << end << ":\n";
            cout << left << setw(12) << "Room No" << setw(15) << "Type" << setw(15) << "Price/Night" << "\n";
            cout << "---------------------------------------------------\n";

            bool anyAvailable = false;
            for (int i = 0; i < hotel.size(); i++) {
                bool overlap = false;
                if (hotel[i].isBooked) {
                    string existStart = hotel[i].startDate;
                    string existEnd = hotel[i].endDate;
                    if (!(end < existStart || start > existEnd)) {
                        overlap = true;
                    }
                }
                if (!overlap) {
                    anyAvailable = true;
                    cout << left << setw(12) << hotel[i].roomNumber
                         << setw(15) << hotel[i].roomType
                         << setw(15) << hotel[i].pricePerNight << "\n";
                }
            }
            if (!anyAvailable) {
                cout << "No rooms available for the selected date range.\n";
            } else {
                int roomNum;
                string name, contact;
                cout << "\nEnter Room Number to Book: ";
                cin >> roomNum;
                cin.ignore();

                bool reserved = false;
                for (int i = 0; i < hotel.size(); i++) {
                    if (hotel[i].roomNumber == roomNum) {
                        // Check overlap again
                        bool overlap = false;
                        if (hotel[i].isBooked) {
                            string existStart = hotel[i].startDate;
                            string existEnd = hotel[i].endDate;
                            if (!(end < existStart || start > existEnd)) {
                                overlap = true;
                            }
                        }

                        if (!overlap) {
                            cout << "Enter Customer Name: ";
                            getline(cin, name);
                            cout << "Enter Contact Number: ";
                            getline(cin, contact);

                            // Calculate days between start and end dates
                            int y1, m1, d1, y2, m2, d2;
                            sscanf(start.c_str(), "%d-%d-%d", &y1, &m1, &d1);
                            sscanf(end.c_str(), "%d-%d-%d", &y2, &m2, &d2);
                            int days = (y2 - y1) * 360 + (m2 - m1) * 30 + (d2 - d1) + 1;

                            hotel[i].customerName = name;
                            hotel[i].contactNumber = contact;
                            hotel[i].startDate = start;
                            hotel[i].endDate = end;
                            hotel[i].days = days;
                            hotel[i].totalCost = days * hotel[i].pricePerNight;
                            hotel[i].isBooked = true;

                            cout << "\n? Room booked successfully!\n";
                            cout << "Total Cost: " << hotel[i].totalCost << " ETB\n";
                            reserved = true;
                        } else {
                            cout << "? Room is not available for the selected dates!\n";
                        }
                        break;
                    }
                }

                if (!reserved) {
                    cout << "? Room number not found or unavailable!\n";
                }
            }

        } else if (choice == 2) {
            cout << "\nAvailable Rooms:\n";
            cout << left << setw(12) << "Room No" << setw(15) << "Type" << setw(15) << "Price/Night" << "\n";
            cout << "---------------------------------------------------\n";
            bool anyAvailable = false;
            for (int i = 0; i < hotel.size(); i++) {
                if (!hotel[i].isBooked) {
                    anyAvailable = true;
                    cout << left << setw(12) << hotel[i].roomNumber
                         << setw(15) << hotel[i].roomType
                         << setw(15) << hotel[i].pricePerNight << "\n";
                }
            }
            if (!anyAvailable) {
                cout << "No rooms available.\n";
            }

        } else if (choice == 3) {
            string searchName;
            cout << "Enter Customer Name to Search: ";
            cin.ignore();
            getline(cin, searchName);
            bool found = false;
            for (int i = 0; i < hotel.size(); i++) {
                if (hotel[i].isBooked && hotel[i].customerName == searchName) {
                    found = true;
                    cout << "\nReservation Found:\n";
                    cout << "Room Number: " << hotel[i].roomNumber << "\n";
                    cout << "Type: " << hotel[i].roomType << "\n";
                    cout << "From: " << hotel[i].startDate << " To: " << hotel[i].endDate << "\n";
                    cout << "Days: " << hotel[i].days << "\n";
                    cout << "Total Cost: " << hotel[i].totalCost << " ETB\n";
                    break;
                }
            }
            if (!found) {
                cout << "? No reservation found for " << searchName << ".\n";
            }

        } else if (choice == 4) {
            int roomNum;
            cout << "Enter Room Number to Cancel: ";
            cin >> roomNum;
            bool found = false;
            for (int i = 0; i < hotel.size(); i++) {
                if (hotel[i].roomNumber == roomNum && hotel[i].isBooked) {
                    found = true;
                    hotel[i].isBooked = false;
                    hotel[i].customerName = "";
                    hotel[i].contactNumber = "";
                    hotel[i].days = 0;
                    hotel[i].totalCost = 0;
                    hotel[i].startDate = "";
                    hotel[i].endDate = "";
                    cout << "? Reservation cancelled successfully!\n";
                    break;
                }
            }
            if (!found) {
                cout << "? Room not found or not booked!\n";
            }

        } else if (choice == 5) {
            cout << "\nCurrent Reservations:\n";
            cout << left << setw(12) << "Room No" << setw(15) << "Type" << setw(20) << "Customer Name"
                 << setw(15) << "Days" << setw(15) << "Total Cost" << setw(20) << "From-To" << "\n";
            cout << "--------------------------------------------------------------------------------\n";
            bool anyBooked = false;
            for (int i = 0; i < hotel.size(); i++) {
                if (hotel[i].isBooked) {
                    anyBooked = true;
                    cout << left << setw(12) << hotel[i].roomNumber
                         << setw(15) << hotel[i].roomType
                         << setw(20) << hotel[i].customerName
                         << setw(15) << hotel[i].days
                         << setw(15) << hotel[i].totalCost
                         << setw(20) << hotel[i].startDate + " to " + hotel[i].endDate
                         << "\n";
                }
            }
            if (!anyBooked) {
                cout << "No reservations found.\n";
            }

        } else if (choice == 6) {
            cout << "Exiting... Goodbye!\n";
        } else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}

