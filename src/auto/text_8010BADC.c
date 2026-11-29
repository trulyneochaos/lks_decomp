// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT { void* pad[5]; void (*f14)(void*, int); } VT;
typedef struct Obj { char pad[0x20]; VT* vt; int unk24; } Obj;
void fn_80072A80(void*);
