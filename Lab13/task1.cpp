
#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
#include <string>
using namespace std;

struct Weather {
    int stationID;
    int time;
    float temperature;
    float humidity;
    float rainfall;
};

vector<Weather> records;

unordered_map<int, int> latestTime;

// Task 1: Insert Weather Reading
void insertReading(int id, int time,
                   float temp, float hum, float rain) {

    Weather w;

    w.stationID = id;
    w.time = time;
    w.temperature = temp;
    w.humidity = hum;
    w.rainfall = rain;

    records.push_back(w);

    if (latestTime.find(id) == latestTime.end() ||
        time > latestTime[id]) {

        latestTime[id] = time;
    }

    cout << "Reading Added Successfully!\n";
}

// Task 2: Search by Station and Time Range
void searchReading(int id, int start, int end) {

    bool found = false;

    cout << "\nWeather Records:\n";

    for (int i = 0; i < records.size(); i++) {

        if (records[i].stationID == id &&
            records[i].time >= start &&
            records[i].time <= end) {

            cout << "Time: " << records[i].time << endl;
            cout << "Temperature: "
                 << records[i].temperature << endl;

            cout << "Humidity: "
                 << records[i].humidity << endl;

            cout << "Rainfall: "
                 << records[i].rainfall << endl;

            cout << "----------------\n";

            found = true;
        }
    }

    if (!found)
        cout << "No Records Found!\n";
}

// Task 3: Find K Hottest Readings
void hottestDays(int k) {

    priority_queue<pair<float, int>> pq;

    for (int i = 0; i < records.size(); i++) {

        pq.push({
            records[i].temperature, i
        });
    }

    cout << "\nTop " << k << " Hottest Readings:\n";

    int count = 0;

    while (!pq.empty() && count < k) {

        int index = pq.top().second;

        cout << "Station: "
             << records[index].stationID << endl;

        cout << "Temperature: "
             << records[index].temperature << endl;

        pq.pop();

        count++;
    }
}

// Task 4: Find Stations With No Data in Last Hour
void inactiveStations(int currentTime) {

    cout << "\nInactive Stations:\n";

    for (auto x : latestTime) {

        if (currentTime - x.second > 60) {

            cout << "Station ID: "
                 << x.first << endl;
        }
    }
}

int main() {

    // Insert sample readings
    insertReading(101, 100, 35.5, 40, 2.5);
    insertReading(102, 110, 38.5, 35, 1.0);
    insertReading(103, 120, 32.0, 50, 0.5);
    insertReading(101, 130, 40.0, 30, 0.0);
    insertReading(102, 140, 36.5, 45, 1.5);

    // Search readings
    searchReading(101, 100, 130);

    // Find top 3 hottest readings
    hottestDays(3);

    // Current time = 220 minutes
    inactiveStations(220);

    return 0;
}
