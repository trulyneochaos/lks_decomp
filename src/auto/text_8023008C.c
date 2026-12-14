// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VObj;
typedef struct VTbl { char pad[0x48]; void (*f48)(struct VObj *); } VTbl;
typedef struct VObj { VTbl *vtbl; } VObj;
