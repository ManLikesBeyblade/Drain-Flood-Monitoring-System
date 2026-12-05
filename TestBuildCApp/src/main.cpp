#include <iostream>
#include "config.h"
#include "FloodMonitor.h"
#include "NtfyClient.h"

int main() {
    

    FloodMonitor monitor;
    NtfyClient notifier(NTFY_TOPIC); 

    bool running = true;

    std::cout << "========================\n";
    std::cout << "    FLOOD MONITOR\n";
    std::cout << "========================\n";

    while (running) {
        
        char input;

        std::cout << "\nEnter sensor state (1 = Flood, 0 = Normal, q = Quit): ";
        std::cin >> input;

        if (input == 'q') {
            running = false;
            continue;
        }

        if (input != '0' && input != '1') {
            std::cout << "Invalid input.\n";
            continue;
        }

        bool sensorTriggered = (input = 1);

        FloodMonitor::Event event = monitor.update(sensorTriggered);

        switch (event) {

            case FloodMonitor::Event::FLOOD_DETECTED:

                std::cout << "\nWARNING: FLOOD DETECTED!\n";

                notifier.sendMessage(
                    "Water level has exceeded the safe threshold!",
                    "FLOOD WARNING"
                );

                break;

            case FloodMonitor::Event::FLOOD_CLEARED:

                std::cout << "\nFlood cleared. System normal.\n";

                notifier.sendMessage(
                    "Water level has returned to normal.",
                    "FLOOD CLEARED"
                );

                break;

            case FloodMonitor::Event::NONE:

                std::cout << "\nNo change in sensor state.\n";

                break;
        }

        std::cout << "\nShutting down Flood Monitor.\n";

        return 0;

    }
}