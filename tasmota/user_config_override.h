#ifndef _USER_CONFIG_OVERRIDE_H_
#define _USER_CONFIG_OVERRIDE_H_

// BorgIoTFarm - Inswift ETH-MG21
// ESP32 + Silicon Labs EFR32MG21
// Zigbee2Tasmota EZSP

#ifndef USE_ZIGBEE
#define USE_ZIGBEE
#endif

#ifdef USE_ZIGBEE_ZNP
#undef USE_ZIGBEE_ZNP
#endif

#ifndef USE_ZIGBEE_EZSP
#define USE_ZIGBEE_EZSP
#endif

#endif // _USER_CONFIG_OVERRIDE_H_
