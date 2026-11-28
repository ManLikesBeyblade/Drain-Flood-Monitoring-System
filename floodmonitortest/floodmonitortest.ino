/*
ESP32-C3 Flood Monitor
Version 1.0 - Basic flood detection

Switch closed: FLOOD DETECTED

*/

const int FLOAT_SWITCH_PIN = 2;

// States
bool floodDetected = false;
bool previousFloodState = false;

