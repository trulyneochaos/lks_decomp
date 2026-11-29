// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct O { void (**vt)(struct O*, char*); } O;
int fn_8015613C(char* p, void*** o) { ((void (*)(void*, char*))(*o)[0x38 / 4])(o, p + 4); return 1; }
