// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad00[0x18];
    void (*f18)(void *, void *);
    void (*f1c)(void *, void *);
    void (*f20)(void *, void *);
} Vtbl;

typedef struct {
    Vtbl *vt;
} Obj;

extern char lbl_80557568[];
extern float lbl_80559E60;
extern void **fn_80056288(void *);
extern int fn_800BA62C(void);
extern void *fn_800BA5C8(char *);
extern void *fn_800A0904(char *, void *);
extern int fn_8009FE70(void **);
extern void *fn_8009FEA4(char *);
extern void fn_800BA6CC(char *, unsigned int);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);
extern void fn_800BC038(char *, int, short, int);
