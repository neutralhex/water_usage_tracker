#ifndef CONFIG_H
#define CONFIG_H

// ESP32-C3 SuperMini built-in LED is on GPIO 8 (Active LOW)
#define LED 8
#define REED_SWITCH 5
#define REED_SWITCH_DEBOUNCE_MS 10
#define DATA_UPLOAD_INTERVAL_MS 60 * 1000
#define BAUD_RATE 115200
#define QUEUE_LENGTH 64

const char *influx_server = "http://localhost:8086";

#endif
