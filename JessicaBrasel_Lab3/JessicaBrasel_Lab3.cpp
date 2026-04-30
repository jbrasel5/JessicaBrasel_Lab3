// ============================================
// BMI (Body Mass Index) Calculator
// Inputs: Weight (kg/lb), Height (cm/in), Unit Type
// Output: BMI Value and Category
// ============================================
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Function 1: Calculate BMI using metric units
// Formula: weight (kg) / [height (m)]^2
double calculateMetricBMI(double weightKg, double heightCm)
{
    double heightM = heightCm / 100.0;
    return weightKg / (heightM * heightM);
}

// Function 2: Calculate BMI using imperial units
// Formula: 703 * (weight (lb) / [height (in)]^2)
double calculateImperialBMI(double weightLb, double heightIn)
{
    return 703.0 * (weightLb / (heightIn * heightIn));
}

// Function 3: Validate weight and height based on minumum thresholds
bool isValidInput(double weight, double height, int unitType) {
    if (unitType == 1)  // Metric
    {
        return (weight >= 41.0 && height >= 142.2);
    }
    else    // Imperial
    {
        return (weight >= 90.0 && height >= 56.0);
    }
}

// Function 4: Determine weight category based on BMI value
string getCategory(double bmi)
{
    if (bmi < 18.5) return "Underweight";
    else if (bmi < 25.0) return "Healthy Weight";
    else if (bmi < 30.0) return "Overweight";
    else return "Obese";
}

int main() {
    int choice;
    double weight, height, bmi;

	// 1. Get input from user
    cout << "Select Unit System (1 for Metric(kg/cm), 2 for Imperial(lbs/inches)): ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "Enter weight in kg: ";
        cin >> weight;
        cout << "Enter height in cm: ";
        cin >> height;
        bmi = calculateMetricBMI(weight, height);
    }
    else if (choice == 2)
    {
        cout << "Enter weight in lbs: ";
        cin >> weight;
        cout << "Enter height in inches: ";
        cin >> height;
        bmi = calculateImperialBMI(weight, height);
    }
    else
    {
        cout << "Invalid selection." << endl;
        return 1;
    }

    // Step 2: Validate inputs against minimum requirements
    if (!isValidInput(weight, height, choice))
    {
        cout << "Error: Input below minimum thresholds." << endl;
        if (choice == 1) cout << "(Min: 41kg, 142.2cm)" << endl;
        else cout << "(Min: 90lbs, 56in)" << endl;
        return 1;
    }

    // 3. Calculate and display results
    cout << "-----------------------------" << endl;
	cout << "Weight and Height: " << weight << (choice == 1 ? " kg, " : " lbs, ")
        << height << (choice == 1 ? " cm" : " inches") << endl;
    cout << "Your BMI: " << fixed << setprecision(0) << bmi << endl;
    cout << "Category: " << getCategory(bmi) << endl;

    return 0;
}