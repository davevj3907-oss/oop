    #include <iostream>
using namespace std;

class Cricketer
{
public:
    string name;

    void inputCricketer()
    {
        cout << "Enter Cricketer Name: ";
        cin >> name;
    }
};

class Batsman : public Cricketer
{
    int totalRuns, innings, bestPerformance;
    float averageRuns;

public:
    void inputData()
    {
        inputCricketer();

        cout << "Enter Total Runs: ";
        cin >> totalRuns;

        cout << "Enter Number of Innings: ";
        cin >> innings;

        cout << "Enter Best Performance: ";
        cin >> bestPerformance;
    }

    void calculateAverage()
    {
        averageRuns = (float)totalRuns / innings;
    }

    void displayData()
    {
        cout << "\n--- Batsman Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Total Runs: " << totalRuns << endl;
        cout << "Average Runs: " << averageRuns << endl;
        cout << "Best Performance: " << bestPerformance << endl;
    }
};

int main()
{
    Batsman b;

    b.inputData();
    b.calculateAverage();
    b.displayData();

    return 0;
}
