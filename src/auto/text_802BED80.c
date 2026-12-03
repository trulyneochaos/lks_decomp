// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x48]; } Elem;
typedef struct { int unk0; Elem *items; short count; } Arr;

extern Elem *fn_802BEFAC(Arr *a, int i);
extern int fn_802BE96C(char *p, int v);
