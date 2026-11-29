// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj { void (**vt)(struct Obj*); int a; int b; } Obj;
extern void (*lbl_804A23C0[])(Obj*);
