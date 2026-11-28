// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; int val; } Slot;
typedef struct VT { int pad[4]; short (*fn)(void*); } VT;
typedef struct Inner { VT* vt; } Inner;
typedef struct Obj { char pad[8]; Slot* slots; char pad2[4]; Inner* o; } Obj;
extern int fn_80133804(void*, void*);
extern int fn_801336B4(void*, void*);
extern void* fn_80139F24(void*, int);
extern int* fn_8014D96C(void*, int, int);
