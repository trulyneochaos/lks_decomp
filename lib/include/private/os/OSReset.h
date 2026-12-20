#ifndef PRIVATE_OS_RESET_H
#define PRIVATE_OS_RESET_H

#include <revolution/esp.h>

#if 0
enum {
    OS_SHUTDOWN_FATAL = 0,
    OS_SHUTDOWN_RESTART_PRIVATE = 1,
    OS_SHUTDOWN_STANDBY = 2,
    OS_SHUTDOWN_3 = 3,
    OS_SHUTDOWN_RESTART = 4,
    OS_SHUTDOWN_RETURN_MENU = 5,
    OS_SHUTDOWN_LAUNCH = 6,
};
#else
enum  {
    OS_SHUTDOWN_FATAL = 0,
    OS_SHUTDOWN_RESTART_PRIVATE = 1,
    OS_SHUTDOWN_STANDBY = 2,
    OS_SHUTDOWN_3 = 3,
    OS_SHUTDOWN_RESTART = 4,
    OS_SHUTDOWN_RETURN_MENU = 5,
    OS_SHUTDOWN_LAUNCH = 6,
} ;
#endif

#if 0
enum {
    OS_SETTING_NONE = 0,
    OS_SETTING_CALENDAR ,
    OS_SETTING_DISPLAY ,
    OS_SETTING_SOUND ,
    OS_SETTING_PARENTAL_CONTROL ,
    OS_SETTING_INTERNET ,
    OS_SETTING_WIICONNECT24 ,
    OS_SETTING_UPDATE ,
};
#else
enum  {
    OS_SETTING_NONE = 0,
    OS_SETTING_CALENDAR ,
    OS_SETTING_DISPLAY ,
    OS_SETTING_SOUND ,
    OS_SETTING_PARENTAL_CONTROL ,
    OS_SETTING_INTERNET ,
    OS_SETTING_WIICONNECT24 ,
    OS_SETTING_UPDATE ,
} ;
#endif

void OSShutdownSystemForBS();

BOOL __OSCallShutdownFunctions(u32 pass, u32 event);

void __OSShutdownDevices(u32 id);

void __OSReturnToMenu(u8 menuMode);

extern volatile BOOL __OSIsReturnToIdle;
void __OSReturnToMenuForError();
void __OSHotResetForError();

void __OSGetDiscState(u8* out);

#endif  // PRIVATE_OS_RESET_H
