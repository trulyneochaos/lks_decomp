// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *memset(void *, int, unsigned long);
extern void *lbl_805576A8;
extern float lbl_80559F78;
extern float lbl_80559F7C;
extern short lbl_8055AA38;
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *p, int id);

typedef struct {
    void (*vC0)(void *, short);
} ObjVT;

typedef struct {
    ObjVT *vt;
} Obj;
