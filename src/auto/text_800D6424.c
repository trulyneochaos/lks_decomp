// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046361D[];
extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern void fn_80056AF0(void *, int, int);
extern void fn_802C5548(void *);
extern void fn_802C558C(void *, void *);
extern void fn_802C5594(void *);
extern void dtor_8004B6C8(void *, int);
int fn_800D6424(unsigned char *self)
{
    char buf[0x30];
    void *p;

    if (self[0x28] != 0)
        return 1;
    if (fn_8005631C(lbl_80557568, *(int *)(self + 0x24)) == 0)
        return 1;

    switch (self[0x18]) {
    case 0:
        fn_802C5548(buf);
        fn_802C558C(buf, *(void **)(self + 0x24));
        fn_802C5594(buf);
        self[0x18] = 1;
        dtor_8004B6C8(buf, 0);
        break;
    case 1:
        p = lbl_80557568;
        if ((*(int (**)(void *, char *, int))(*(int *)p + 0x40))(p, lbl_8046361D + 0xdae, 0x10) != 0)
            self[0x18] = 2;
        dtor_8004B6C8(buf, 0);
        break;
    case 2:
        fn_80056AF0(lbl_80557568, *(int *)(self + 0x24), 1);
        dtor_8004B6C8(buf, 0);
        return 1;
    }
    return 2;
}
extern char lbl_8046361D[];
extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern void fn_80056AF0(void *, int, int);
extern void fn_802C5548(void *);
extern void fn_802C558C(void *, void *);
extern void fn_802C5594(void *);
extern void dtor_8004B6C8(void *, int);

typedef struct {
    void *vt;
} Obj;
