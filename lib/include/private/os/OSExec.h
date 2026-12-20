#ifndef PRIVATE_OS_EXEC_H
#define PRIVATE_OS_EXEC_H

#include <revolution/types.h>

#include <revolution/esp.h>

#ifdef __cplusplus
extern "C" {
#endif

#include <revolution/OS/OSExec.h>
#ifndef EXEC_WORK_ARENA_LO
#define EXEC_WORK_ARENA_LO ((void*)0x81280000)
#endif
#ifndef EXEC_WORK_ARENA_HI
#define EXEC_WORK_ARENA_HI ((void*)0x812F0000)
#endif

#ifndef EXEC_SYSTEM_MENU_ID
#define EXEC_SYSTEM_MENU_ID 0x0000000100000002
#endif

extern u32 __OSNextPartitionType;

void __OSGetExecParams(OSExecParams* params);
void __OSBootDol(u32 doloffset, u32 restartCode, char* const argv[]);
BOOL __OSCheckCompanyCode(ESTitleId titleId, BOOL diskApp);
BOOL __OSCheckTmdCountryCode(ESTmdView* tmd);

int __OSGetValidTicketIndex(ESTicketView* ticketViewList, u32 numTickets);

void __OSLaunchMenu();
void __OSRelaunchTitle(u32 resetCode);
void __OSLaunchTitle(ESTitleId titleId);

void __OSLaunchTitlevForSystem(ESTitleId titleId, u32 launchCode, const char** argv);
void __OSLaunchTitlelForSystem(ESTitleId titleId, u32 launchCode, const char* arg0, ...);

void __OSReturnToMenul(u32 launchArg, const char* arg0, ...);

#ifdef __cplusplus
}
#endif

#endif  // PRIVATE_OS_EXEC_H
