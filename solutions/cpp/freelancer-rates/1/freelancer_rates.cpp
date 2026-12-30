// INFO: Headers from the standard library should be inserted at the top via
// #include <LIBRARY_NAME>
#include <cmath>
// daily_rate calculates the daily rate given an hourly rate
double daily_rate(double hourly_rate) {
    // TODO: Implement a function to calculate the daily rate given an hourly
    // rate    
    return hourly_rate * 8;
}

// apply_discount calculates the price after a discount
double apply_discount(double before_discount, double discount) {
    // TODO: Implement a function to calculate the price after a discount.
    return before_discount * (1 - (discount / 100));
}

// monthly_rate calculates the monthly rate, given an hourly rate and a discount
// The returned monthly rate is rounded up to the nearest integer.
int monthly_rate(double hourly_rate, double discount) {
    // TODO: Implement a function to calculate the monthly rate, and apply a
    // discount.
    double discount_percent = (1 - (discount / 100));
    double monthly_rate = (hourly_rate * 8) * 22;
    monthly_rate *= discount_percent;
    double rounded_rate = std::ceil(+monthly_rate);
    return rounded_rate;
}

// days_in_budget calculates the number of workdays given a budget, hourly rate,
// and discount The returned number of days is rounded down (take the floor) to
// the next integer.
int days_in_budget(int budget, double hourly_rate, double discount) {
    // TODO: Implement a function that takes a budget, an hourly rate, and a
    // discount, and calculates how many complete days of work that covers.
    double discount_percent = (1 - (discount / 100));
    double daily_rate = 0;
    double rounded_rate = 0;
    int i = 0;
    
    while (rounded_rate <= budget) {
        i++;
        daily_rate = ((hourly_rate * 8) * i);
        daily_rate *= discount_percent;
        rounded_rate = (int)daily_rate;
    }
    
    return i - 1;
}