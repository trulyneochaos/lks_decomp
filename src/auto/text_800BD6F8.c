// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Obj;
struct VT { char pad[0x38]; void (*f)(struct Obj *, int, int); };
struct Obj { struct VT *vt; };
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern void *fn_8005631C(void *, int);
extern void OSReport(const char *, ...);
