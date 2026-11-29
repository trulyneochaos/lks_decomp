// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj { struct VT { int a, b, c, d; void (*fn)(struct Obj *); } *vt; char pad[0x64]; } Obj;
typedef struct Arr { int a, b; Obj *items; int count; } Arr;
