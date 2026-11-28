// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Slot { int a; int b; } Slot;
typedef struct Ctx { char pad[8]; Slot* slots; } Ctx;
short fn_801336B4(Ctx*, void*);
int fn_80133804(Ctx*, void*);
int fn_80139F24(Ctx*, int);
int fn_8014D96C(int, int, int);
