#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <thread>
#include <chrono>

using namespace std;

class HeartMonitor {
private:
    string userName;
    int userAge;
    string healthStatus;
    int weight;        
    string height;     
    string exerciseFreq;
    int heartRate;     

public:
    HeartMonitor(const string& name, int age, const string& health, int w, const string& h, const string& exercise)
        : userName(name), userAge(age), healthStatus(health), weight(w), height(h), exerciseFreq(exercise), heartRate(60) {}

    void updateHeartRate() {
        int change = (rand() % 7) - 3;
        heartRate += change;
        if (heartRate < 60) heartRate = 60;  
        if (heartRate > 100) heartRate = 100;  
    }

    void display() {
        system("clear");  
        cout << "Welcome to the Personalized Heart Rate Monitor, " << userName << "!" << endl;
        cout << "-------------------" << endl;
        cout << "Age: " << userAge << " years" << endl;
        cout << "Weight: " << weight << " lbs" << endl;
        cout << "Height: " << height << endl;
        cout << "Exercise Frequency: " << exerciseFreq << endl;
        cout << "Health Status: " << healthStatus << endl;
        cout << "Current Heart Rate: " << heartRate << " BPM" << endl;
        cout << "--------------------------------" << endl;
        cout << "Monitoring your heart rate live." << endl;
        cout << "Your doing great! Keep up the good work!" << endl;
    }
};

int main() {
    string name, health, exercise, height;
    int age, weight;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;
    cin.ignore();

    cout << "Enter your weight in pounds: ";
    cin >> weight;
    cin.ignore();

    cout << "Enter your height (e.g., 5'10\"): ";
    getline(cin, height);

    cout << "How often do you exercise (e.g., 'daily', '3 times a week', 'never'): ";
    getline(cin, exercise);

    cout << "Describe your general health in one word (e.g., 'excellent', 'good', 'fair', 'poor'): ";
    getline(cin, health);

    srand(time(0));  
    HeartMonitor monitor(name, age, health, weight, height, exercise);

    while (true) {
        monitor.updateHeartRate();
        monitor.display();
        this_thread::sleep_for(chrono::seconds(1));  
    }

    return 0;
}
