#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double prevBalance, rate, yearlyPayment;

    cout << "Enter initial loan: ";
    cin >> prevBalance;

    cout << "Enter interest rate per year (%): ";
    cin >> rate;

    cout << "Enter amount you can pay per year: ";
    cin >> yearlyPayment;

    cout << left
         << setw(13) << "EndOfYear#"
         << setw(13) << "PrevBalance"
         << setw(13) << "Interest"
         << setw(13) << "Total"
         << setw(13) << "Payment"
         << "NewBalance" << "\n";

    cout << fixed << setprecision(2);

    int year = 1;
    while (prevBalance > 1e-9) {
        double interest = prevBalance * (rate / 100.0);
        double total = prevBalance + interest;
        double payment = (total < yearlyPayment) ? total : yearlyPayment;
        double newBalance = total - payment;

        if (newBalance < 1e-9) {
            newBalance = 0.0;
        }

        cout << left
             << setw(13) << year
             << setw(13) << prevBalance
             << setw(13) << interest
             << setw(13) << total
             << setw(13) << payment
             << newBalance << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}
