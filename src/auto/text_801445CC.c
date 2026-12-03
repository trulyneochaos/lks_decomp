// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct VT { char pad[0x78]; void (*f78)(void *); int (*f7c)(void *, int, int); char pad2[4]; int (*f84)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;
typedef struct U801445CC { char pad[0x10]; Obj *obj; int unk_0x14; int unk_0x18; char pad2[0x18]; int unk_0x34; int unk_0x38; } U801445CC;
