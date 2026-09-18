#ifndef GUARD_SIIRTC_INFO_H
#define GUARD_SIIRTC_INFO_H

/*
 * 10-byte SIIRTC date/time and alarm information layout.
 * The owner must define u8 before including this header.
 */
struct SiiRtcInfo {
    u8 year;
    u8 month;
    u8 day;
    u8 dayOfWeek;
    u8 hour;
    u8 minute;
    u8 second;
    u8 status;
    u8 alarmHour;
    u8 alarmMinute;
};

#endif
