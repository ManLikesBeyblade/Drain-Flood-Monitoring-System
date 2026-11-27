#pragma once

class FloodMonitor {
    
    public:
        
        enum class State {
            NORMAL,
            FLOOD
        };

        enum class Event {
            NONE,
            FLOOD_DETECTED,
            FLOOD_CLEARED            
        };

        FloodMonitor();

        Event update(bool sensorTriggered);

        State getState() const;

    private:
        State currentState;

};