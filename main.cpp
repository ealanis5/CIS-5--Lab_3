#include <iostream>
#include <iomanip>

using std::cout;
using std::endl;
using std::string;
using std::setprecision;

int main(){

    int num[10] = { 0,19,29,39,49,59,69,79,89,99 };

    cout << "Array at index 0: " << num[0] << endl;
    cout << "Array at index 1: " << num[1] << endl;
    cout << "Array at index 2: " << num[2] << endl;
    cout << "Array at index 3: " << num[3] << endl;
    cout << "Array at index 4: " << num[4] << endl;
    cout << "Array at index 5: " << num[5] << endl;
    cout << "Array at index 6: " << num[6] << endl;
    cout << "Array at index 7: " << num[7] << endl;
    cout << "Array at index 8: " << num[8] << endl;
    cout << "Array at index 9: " << num[9] << endl;
    num[4] = 1;
    cout << "Array at index 4: " << num[4] << endl;

    //Ranged based for loops
    for (int temp : num) {
        cout << temp << " ";
    }

    cout << endl;
    //Regular for loop to print things out
    for (int i = 0; i < 5; i++) {
        cout << num[i] << " ";
    }

    //Finding Sum
    int num2[10] = { 0,19,29,39,49,59,69,79,89,99 };
    int sum = 0;

    for (int temp: num2) {
        sum += temp;
    }

    cout << "\nThe sum is: " << sum << endl;

    //Finding Average
    int arr[] = { 0,19,29,39,49,59,69,79,89,99 };
    int sum2 = 0;
    for (int temp : arr) {
        sum2 += temp;
    }
    double average = static_cast<double>(sum2) / 10;
    cout << "The average is: " << setprecision(2) << average << endl;

    //Finding out if students passed or failed
    int grades[] = { 0,19,29,39,49,59,69,79,89,99 };
    int passed = 0;
    int failed = 0;
    for (int grade : grades) {
        if (grade >= 70) {
            passed++;
        }
        else {
            failed++;
        }
    }
    cout << "Number of students who passed: " << passed << endl;
    cout << "Number of students who failed: " << failed << endl;

    //Finding the highest and lowest grades
    int scores[] = { 0,29,19,39,49,59,79,69,89,99 };
    int highest = scores[0];
    int lowest = scores[0];
    for (int score : scores) {
        if (score > highest) {
            highest = score;
        }
        if (score < lowest) {
            lowest = score;
        }
    }
    cout << "Highest grade: " << highest << endl;
    cout << "Lowest grade: " << lowest << endl;
}