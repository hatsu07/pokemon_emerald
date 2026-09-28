#ifndef GUARD_LOCAL_TIME_H
#define GUARD_LOCAL_TIME_H

/*
 * RTC/local-time layout shared by gLocalTime and the saved RTC offset.
 * The owner must define s16 and s8 before including this header.
 */
struct Time {
    s16 days;
    s8 hours;
    s8 minutes;
    s8 seconds;
};

extern struct Time gLocalTime;

#endif
