// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VTbl { char pad[0x80]; float (*get)(void *); } VTbl;
typedef struct Obj { VTbl *vt; } Obj;
