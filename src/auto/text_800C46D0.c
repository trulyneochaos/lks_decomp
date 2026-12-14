// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Buf800C46D0 {
    char pad0[8];
    int vec[3];
    char pad1[0x24];
    char head[0x34];
} Buf800C46D0;

#pragma use_lmw_stmw on

extern char *fn_80059AB4();
extern int fn_8008FEC8(char *, int);
extern void *fn_800C4680(void *);
extern void fn_8004BDB4(void *, void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern int fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);
#pragma use_lmw_stmw on
char *fn_80059AB4(void);
void *fn_800C4680(void *);
int fn_8008FBA8(void *, void *);
void dtor_8004B6C8(void *, int);
int fn_800C46D0(Buf800C46D0 *b, int a)
{
    char *obj;
    char *desc;
    char *p;
    int r;

    r = 0;
    if (fn_8008FEC8(fn_80059AB4() + 0x1614, 0x81) == 0) {
        fn_800C4680(b->head);
        b->vec[0] = *(int *)b;
        b->vec[1] = *(int *)((char *)b + 4);
        b->vec[2] = *(int *)((char *)b + 8);
        fn_8004BDB4(b->head, b->vec);
        *(int *)((char *)b + 0x5c) = a;
        obj = fn_80059AB4() + 0x1614;
        if (*(unsigned char *)(obj + 0x34) == 0) {
            r = 0;
        } else {
            desc = obj + 0x10;
            p = (char *)fn_800733DC(0x34, desc);
            if (p == 0) {
                fn_800C4680(b->head);
            }
            fn_8007347C(p, desc);
            fn_803C7660(0, 0, 0);
            if (p != 0) {
                memcpy(p, b->head, 0x34);
                r = fn_8008FBA8(obj, p);
            }
        }
        dtor_8004B6C8(b->head, 0);
    }
    return r;
}
