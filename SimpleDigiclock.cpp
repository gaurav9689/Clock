#include <iostream>
#include <chrono>
#include <thread>
#include <iomanip>

using namespace std;

int main() {
    while (true) {
        auto now = chrono::system_clock::now();
        time_t currentTime = chrono::system_clock::to_time_t(now);

        tm* localTime = localtime(&currentTime);

        // Clear screen (choose one based on OS)
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        cout<< put_time(localTime, "%H:%M:%S") << endl;

        std::this_thread::sleep_for(std::chrono::seconds(1));
    }

    return 0;
}