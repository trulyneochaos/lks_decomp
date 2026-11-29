// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj { struct VTab *vt; } VObj;
struct VTab { void *pad[11]; void (*fn)(VObj *, int); };
typedef struct Outer { char pad[0x48]; VObj sub; } Outer;

void fn_800977F4(Outer *p) { p->sub.vt->fn(&p->sub, 0); }
