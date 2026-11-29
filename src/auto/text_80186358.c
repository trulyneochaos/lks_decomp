// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *vt; char pad[0x88]; int f8c, f90, f94, f98; char f9c; } T80186358;
extern char lbl_804A4470[];
extern void fn_8015331C(void *);
extern void fn_8018B880(void *);

void *fn_80186358(char *p) {
    fn_8015331C(p);
    *(void **)p = lbl_804A4470;
    fn_8018B880(p + 0xa0);
    *(int *)(p + 0x8c) = 0;
    *(int *)(p + 0x94) = 0;
    *(int *)(p + 0x98) = 0;
    *(int *)(p + 0x90) = 0;
    *(char *)(p + 0x9c) = 0;
    return p;
}
