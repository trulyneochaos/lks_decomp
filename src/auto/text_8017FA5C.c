// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_804A2E40[];
extern char lbl_8046D713[];
extern void fn_8018D674(void *);
extern void fn_801827A4(void *);
extern void fn_80186AC4(void *);
extern void fn_801569C0(void *);
extern void fn_80184678(void *);
extern void fn_8018471C(void *, void *, int, int);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_80184834(void *, void *);
extern char *fn_801818D8(void);
extern char *strcpy(char *, const char *);
extern int fn_8008B0CC(int, char *, int *, int *);
extern int fn_80180C7C(char *, int, char *, int);
extern void fn_80180C24(int, char *);
extern char *fn_80181AFC(void);
extern int sprintf(char *, const char *, ...);
extern int fn_802D7728(void);
extern void fn_8008D3D8(int, int);
extern void fn_80073DB4(void *, int);
extern void fn_80073E74(void *, int, void *);
extern void fn_80074104(void *, int);
extern void fn_800740F8(void *, int, int);
extern unsigned long fn_80185018(void *);
extern char *fn_80181B0C(void);
extern int fn_80185578(void *, void *, int);
extern void fn_80229274(void *);
extern void fn_80229328(void *, int, int, void *);
extern void fn_8018134C(void *);
extern void *memset(void *, int, unsigned long);
void fn_8017FA5C(char *self, char *heap, void *a, void *b)
{
    char buf[0x104];
    int h;
    int n;
    int i;

    *(void **)(self + 0x254) = a;
    fn_8018D674(heap);
    fn_801827A4(heap);
    fn_80186AC4(heap);
    fn_801569C0(heap);
    *(void **)(self + 0xc) = b;
    fn_80184678(b);
    fn_8018471C(*(void **)(self + 0xc), heap, 0x180, 0x800);

    fn_800728C0(self + 0x54);
    fn_800728E4(self + 0x54, (*(void *(**)(char *, int, int))(*(char **)(heap + 0x20) + 0xc))(heap, 0x32000, 0), 0x32000, 1);
    fn_800728C0(self + 0x78);
    fn_800728E4(self + 0x78, (*(void *(**)(char *, int, int))(*(char **)(heap + 0x20) + 0xc))(heap, 0x1800, 0), 0x1800, 1);
    fn_800728C0(self + 0xc0);
    fn_800728E4(self + 0xc0, (*(void *(**)(char *, int, int))(*(char **)(heap + 0x20) + 0xc))(heap, 0x2800, 0), 0x2800, 1);

    fn_80184834(*(void **)(self + 0xc), lbl_804A2E40);
    *(int *)(self + 0x14) = -1;
    *(int *)(self + 0x18) = -1;

    h = 0;
    n = 0;
    strcpy(buf, fn_801818D8());
    fn_8008B0CC(*(int *)(self + 0x254), buf, &h, &n);
    fn_80180C7C(self, 0, (char *)h, n);
    fn_80180C24(0, buf);
    fn_8008B0CC(*(int *)(self + 0x254), buf, &h, &n);
    fn_80180C7C(self, 1, (char *)h, n);
    sprintf(buf, fn_80181AFC());
    fn_8008B0CC(*(int *)(self + 0x254), buf, &h, &n);
    fn_80180C7C(self, 3, (char *)h, n);

    *(int *)(self + 0xf4) = 0;
    sprintf(buf, lbl_8046D713, fn_802D7728());
    fn_8008B0CC(*(int *)(self + 0x254), buf, &h, &n);
    *(int *)(self + 0xf4) = (int)(*(void *(**)(char *, int, int))(*(char **)(heap + 0x20) + 0xc))(heap, 0x48000, 0);
    fn_8008D3D8(h, n);
    *(int *)(self + 0xf8) = n;

    fn_80073DB4(self + 0xfc, 0);
    fn_80073E74(self + 0xfc, 0x100, (void *)(*(int (**)(char *, int))(*(char **)(self + 0xe0) + 0xc))(self + 0xc0, 0x800));
    fn_80074104(self + 0xfc, *(int *)(self + 0xf0));
    fn_800740F8(self + 0xfc, *(int *)(*(char **)(self + 0xc) + 0x1b4), *(int *)(*(char **)(self + 0xc) + 0x1b0));

    fn_80185578((void *)fn_80185018(heap), fn_80181B0C(), 0);

    fn_80229274(self + 0x260);
    fn_80229328(self + 0x260, 0x10, 0x10, heap);

    *(char *)(self + 0x258) = 0;
    *(int *)(self + 0x25c) = 0;
    for (i = 0; i < 4; i++) {
        *(int *)(self + i * 4 + 0x40) = 0;
    }
    *(int *)(self + 0x50) = -1;
    *(void **)(self + 0x8) = 0;
    *(char *)(self + 0x34) = 0;
    *(int *)(self) = -1;
    *(int *)(self + 4) = 0;
    memset(self + 0x390, 0, 0x20);
    memset(self + 0x3b0, 0, 0x20);
    fn_8018134C(self);
    *(char *)(self + 0x38c) = 0;
    *(char *)(self + 0x3f0) = 0;
}
#pragma use_lmw_stmw on
