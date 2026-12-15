// =====================================================================
//  common.h  -  Week 1
//  Shared by the whole team: libraries, constants, the shared arrays
//  (with the sample data) and the declaration of every function.
//  Keep it in the same folder as week1.cpp.
// =====================================================================
#ifndef COMMON_H
#define COMMON_H

#include <iostream>
#include <string>
using namespace std;

const int MAX_USERS = 100;
const int MAX_TRIPS = 100;

const int PENDING  = 0;        // trip status
const int APPROVED = 1;
const int REJECTED = 2;

// ---------------------------- shared arrays ---------------------------
// Parallel arrays: the same box number describes the same person / trip.
// ---- sample data: 1 admin, 3 users, 2 sellers ----
string userId[MAX_USERS]   = {"admin", "ali", "sarah", "ahmed", "hunza_travels", "north_tours"};
string userPass[MAX_USERS] = {"admin123", "ali123", "sarah123", "ahmed123", "seller123", "seller456"};
string userName[MAX_USERS] = {"Admin", "Ali", "Sarah", "Ahmed", "Hunza_Travels", "North_Tours"};
char   userRole[MAX_USERS] = {'A', 'U', 'U', 'U', 'S', 'S'};
int userCount = 6;

// ---- sample data: 4 trips, one pending ----
int    tripId[MAX_TRIPS]     = {101, 102, 103, 104};
string tripName[MAX_TRIPS]   = {"Hunza_Valley_Tour", "Naran_Kaghan_Trip", "Swat_Weekend", "Fairy_Meadows_Trek"};
string tripDest[MAX_TRIPS]   = {"Hunza", "Naran", "Swat", "Fairy_Meadows"};
double tripPrice[MAX_TRIPS]  = {18000, 14000, 9500, 16500};
int    tripSeats[MAX_TRIPS]  = {12, 10, 8, 6};
string tripSeller[MAX_TRIPS] = {"hunza_travels", "north_tours", "hunza_travels", "north_tours"};
int    tripStatus[MAX_TRIPS] = {APPROVED, APPROVED, APPROVED, PENDING};
int tripCount = 4;

// ---- Shared helpers ----
void printLine();
string statusText(int status);

// ---- Member A: login, register, booking, search, users file ----
int login(string id, string pass, char role, string userId[], string userPass[],
          char userRole[], int userCount);
bool registerAccount(char role, string userId[], string userPass[], string userName[],
                     char userRole[], int& userCount);
void roleMenu(char role, string userId[], string userPass[], string userName[],
              char userRole[], int& userCount, int tripId[], string tripName[],
              string tripDest[], double tripPrice[], int tripSeats[], string tripSeller[],
              int tripStatus[], int& tripCount);

// ---- Member B: user menu, trips view, sorting, trips file ----
void viewTrips(int tripId[], string tripName[], string tripDest[], double tripPrice[],
               int tripSeats[], string tripSeller[], int tripStatus[], int tripCount);
void searchByDestination(string dest, int tripId[], string tripName[], string tripDest[],
                         double tripPrice[], int tripSeats[], string tripSeller[],
                         int tripStatus[], int tripCount);
void userMenu(int userIndex, string userName[], int tripId[], string tripName[],
              string tripDest[], double tripPrice[], int tripSeats[], string tripSeller[],
              int tripStatus[], int tripCount);

// ---- Member C: seller menu, trip editing, bookings file, budget planner ----
void viewMyTrips(string sellerId, int tripId[], string tripName[], string tripDest[],
                 double tripPrice[], int tripSeats[], string tripSeller[], int tripStatus[],
                 int tripCount);
bool addTrip(string sellerId, int tripId[], string tripName[], string tripDest[],
             double tripPrice[], int tripSeats[], string tripSeller[], int tripStatus[],
             int& tripCount);
void sellerMenu(int sellerIndex, string userId[], string userName[], int tripId[],
                string tripName[], string tripDest[], double tripPrice[], int tripSeats[],
                string tripSeller[], int tripStatus[], int& tripCount);

// ---- Member D: admin menu, reports, discounts, receipts ----
void viewAllUsers(string userId[], string userName[], char userRole[], int userCount);
void viewAllTrips(int tripId[], string tripName[], string tripDest[], double tripPrice[],
                  int tripSeats[], string tripSeller[], int tripStatus[], int tripCount);
bool reviewTrips(int tripId[], string tripName[], string tripSeller[], int tripStatus[],
                 int tripCount);
void adminMenu(int adminIndex, string userId[], string userName[], char userRole[],
               int userCount, int tripId[], string tripName[], string tripDest[],
               double tripPrice[], int tripSeats[], string tripSeller[], int tripStatus[],
               int tripCount);

#endif
