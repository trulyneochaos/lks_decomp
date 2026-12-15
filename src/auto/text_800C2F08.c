// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x38]; void *f38; void *f3c; } VT;
typedef struct { VT *vt; } OBJ;
extern char lbl_8046361D[];
extern int rand();
extern int fn_800C2F08(void *a, OBJ *b, OBJ *c);
