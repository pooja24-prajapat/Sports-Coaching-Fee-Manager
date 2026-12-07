#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


class Session {
protected:
    int duration;              
    int participants;

public:
    const double registrationFee;  

    Session(int d, int p, double regFee)
        : duration(d), participants(p), registrationFee(regFee) {}

    virtual double fee() const = 0;  

    virtual string sessionType() const = 0;

    virtual ~Session() {}
};


class GroupSession : public Session {
public:
    GroupSession(int d, int p, double regFee)
        : Session(d, p, regFee) {}

    double fee() const override {
        return (duration * 200 * participants) + registrationFee;
    }

    string sessionType() const override {
        return "Group Session";
    }
};


class PrivateSession : public Session {
public:
    PrivateSession(int d, double regFee)
        : Session(d, 1, regFee) {}

    double fee() const override {
        return (duration * 500) + registrationFee;
    }

    string sessionType() const override {
        return "Private Session";
    }
};


class CampSession : public Session {
public:
    CampSession(int d, int p, double regFee)
        : Session(d, p, regFee) {}

    double fee() const override {
        return (duration * 300 * participants) + registrationFee;
    }

    string sessionType() const override {
        return "Camp Session";
    }
};

int main() {
    const int MAX_SESSIONS = 10;
    const double REGISTRATION_FEE = 100;

    Session* sessions[MAX_SESSIONS];
    int count;

    cout << "=====================================\n";
    cout << "   SPORTS COACHING SESSION FEE MANAGER\n";
    cout << "=====================================\n";

    cout << "Enter number of sessions (1-" << MAX_SESSIONS << "): ";
    cin >> count;

    if (count < 1 || count > MAX_SESSIONS) {
        cout << "Invalid number of sessions.\n";
        return 0;
    }

    for (int i = 0; i < count; i++) {
        int choice, duration, participants = 1;

        cout << "\nSession " << i + 1 << "\n";
        cout << "1. Group Session\n";
        cout << "2. Private Session\n";
        cout << "3. Camp Session\n";
        cout << "Choose session type: ";
        cin >> choice;

        cout << "Enter duration in hours: ";
        cin >> duration;

        if (duration <= 0) {
            cout << "Duration must be greater than zero.\n";
            for (int j = 0; j < i; j++) delete sessions[j];
            return 0;
        }

        if (choice == 1 || choice == 3) {
            cout << "Enter number of participants: ";
            cin >> participants;

            if (participants <= 0) {
                cout << "Participants must be greater than zero.\n";
                for (int j = 0; j < i; j++) delete sessions[j];
                return 0;
            }
        }

        if (choice == 1) {
            sessions[i] = new GroupSession(duration, participants, REGISTRATION_FEE);
        } else if (choice == 2) {
            sessions[i] = new PrivateSession(duration, REGISTRATION_FEE);
        } else if (choice == 3) {
            sessions[i] = new CampSession(duration, participants, REGISTRATION_FEE);
        } else {
            cout << "Invalid session type. Please run the program again.\n";
            for (int j = 0; j < i; j++) delete sessions[j];
            return 0;
        }
    }

    double groupTotal = 0;
    double privateTotal = 0;
    double campTotal = 0;

    cout << "\n\n============= SESSION FEE DETAILS =============\n";
    cout << left << setw(20) << "Session Type"
         << right << setw(15) << "Fee (Rs.)" << "\n";
    cout << "-----------------------------------------------\n";

    
    for (int i = 0; i < count; i++) {
        double amount = sessions[i]->fee();

        cout << left << setw(20) << sessions[i]->sessionType()
             << right << setw(15) << fixed << setprecision(2) << amount << "\n";

        if (sessions[i]->sessionType() == "Group Session") {
            groupTotal += amount;
        } else if (sessions[i]->sessionType() == "Private Session") {
            privateTotal += amount;
        } else if (sessions[i]->sessionType() == "Camp Session") {
            campTotal += amount;
        }
    }

    cout << "\n============= FEE SUMMARY =============\n";
    cout << "Group Sessions Total   : Rs. " << groupTotal << "\n";
    cout << "Private Sessions Total : Rs. " << privateTotal << "\n";
    cout << "Camp Sessions Total    : Rs. " << campTotal << "\n";
    cout << "---------------------------------------\n";
    cout << "Grand Total Collected  : Rs. "
         << groupTotal + privateTotal + campTotal << "\n";

    for (int i = 0; i < count; i++) {
        delete sessions[i];
    }

    return 0;
}
