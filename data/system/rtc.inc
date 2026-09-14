	@ Fallback RTC info returned by RtcGetInfo when RTC error flags are set.
	@ Upstream canonical: static const struct SiiRtcInfo sRtcDummy = {0, MONTH_JAN, 1};
	@ This split-ASM tree keeps global linkage for the cross-object consumer.
	.globl sRtcDummy
sRtcDummy: @ 0x082D254C
	@ struct SiiRtcInfo: year, month, day, dayOfWeek, hour, minute, second, status, alarmHour, alarmMinute.
	.byte 0x00, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.if (. - sRtcDummy) != 0xA
	.error "sRtcDummy must remain 10 bytes"
	.endif
	@ RtcGetInfo copies three words; preserve the two alignment bytes before sNumDaysInMonths.
	.byte 0x00, 0x00
	.if (. - sRtcDummy) != 0xC
	.error "sRtcDummy copy region must remain 12 bytes"
	.endif
	@ Resolved pointer table; original ROM range 0x2D2558..0x2D2587.
	.global sNumDaysInMonths
sNumDaysInMonths:
	.4byte PSR_SYS_MODE
	.4byte MAP_NUM_ROUTE113
	.4byte PSR_SYS_MODE
	.4byte MAP_NUM_ROUTE115
	.4byte PSR_SYS_MODE
	.4byte MAP_NUM_ROUTE115
	.4byte PSR_SYS_MODE
	.4byte PSR_SYS_MODE
	.4byte MAP_NUM_ROUTE115
	.4byte PSR_SYS_MODE
	.4byte MAP_NUM_ROUTE115
	.4byte PSR_SYS_MODE
