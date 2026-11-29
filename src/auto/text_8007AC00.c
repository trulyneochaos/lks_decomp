// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { void **vtbl; } VObj;
typedef struct Owner { char pad[0x180]; VObj *obj; char sub[4]; } Owner;
