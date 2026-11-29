// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FB5CC(char *p) { char *o = p + 4; (**(void (**)(char *))(*(char **)o + 0x58))(o); }
typedef struct VObj VObj;
typedef struct VTbl { char pad[0x58]; void (*fn)(VObj *); } VTbl;
struct VObj { VTbl *vt; };
typedef struct Host { int pad; VObj sub; } Host;
