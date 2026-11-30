typedef struct {
    void *vt;
    int a;
    int b;
    void *vt2;
    int c;
    int d;
} Obj;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A68D0[];
extern char lbl_804A68B8[];
extern void fn_80207DB0(void **p);
extern void fn_80207DCC(void *p);
void *fn_80207C80(void *p) {
    *(void **)((char *)p + 4) = 0;
    *(void **)p = lbl_804A68D0;
    *(void **)((char *)p + 8) = 0;
    *(void **)((char *)p + 0xc) = lbl_804A68B8;
    *(void **)((char *)p + 0x10) = 0;
    *(void **)((char *)p + 0x14) = 0;
    fn_80207DB0((void **)((char *)p + 0x18));
    fn_80207DB0((void **)((char *)p + 0x24));
    fn_80207DCC(p);
    return p;
}
