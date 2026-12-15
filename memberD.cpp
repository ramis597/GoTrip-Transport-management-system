// ternary operator is used to pick the role name.
void viewAllUsers(string userId[], string userName[], char userRole[], int userCount) {
    cout<<"======== ALL ACCOUNTS ========"<<endl;
    for(int i=0; i<userCount; i++) {
        string role = (userRole[i] == 'A') ? "Admin"
                    : (userRole[i] == 'S') ? "Seller" : "User";
        cout << i + 1 << ") " << userId[i] << "  -  " << userName[i]
             << "  -  " << role << endl;
    }
}

//function for viewing trips 
void viewAllTrips(int tripId[], string tripName[], string tripDest[], double tripPrice[],
                  int tripSeats[], string tripSeller[], int tripStatus[], int tripCount) {
    cout << "======== ALL TRIPS ========" << endl;
    if (tripCount == 0) cout << "No trips in the system." << endl;
    for (int i = 0; i < tripCount; i++) {
        cout << tripId[i] << "  " << tripName[i] << "  (" << tripDest[i] << ")  "
             << tripPrice[i] << "  " << tripSeats[i] << " seats  seller: "
             << tripSeller[i] << "  status: ";
        switch (tripStatus[i]) {
            case PENDING:  cout << "Pending"  << endl; break;
            case APPROVED: cout << "Approved" << endl; break;
            case REJECTED: cout << "Rejected" << endl; break;
            default:       cout << "Unknown"  << endl;
        }
    }
}

