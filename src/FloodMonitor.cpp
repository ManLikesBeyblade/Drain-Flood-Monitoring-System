#include "FloodMonitor.h"


FloodMonitor::FloodMonitor()
    : currentState(State::NORMAL) {
} 

FloodMonitor::Event FloodMonitor::update(bool sensorTriggered) {

    State newState = sensorTriggered
        ? State::FLOOD
        : State::NORMAL;

    // Nothing has changed

    if (newState == currentState) {
        return Event::NONE;
    }

    currentState = newState;

    if (currentState == State::FLOOD) {
        return Event::FLOOD_DETECTED;
    }

    return Event::FLOOD_CLEARED;
}

FloodMonitor::State FloodMonitor::getState() const {
    return currentState;
}
