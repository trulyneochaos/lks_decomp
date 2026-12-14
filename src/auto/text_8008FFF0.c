// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046101C[];
extern void fn_8008FA04(void *p);
extern void fn_800728C0(void *p);
extern int fn_800728E4(void *p, void *base, int size, int mode);
extern int fn_80073114(void *p, signed char c);
int fn_8008FFF0(char *p, char *obj, int a)
{
    int ret;
    char *(*fn)(char *, int, int);

    if (obj == 0) {
        return 0;
    }
    fn_8008FA04(p);
    fn_800728C0(p + 0x10);
    p[0x34] = 1;
    fn = *(char *(**)(char *, int, int))(obj + 0x20);
    ret = (int)fn(obj, a, 0);
    if (ret == 0) {
        OSReport(lbl_8046101C);
        return 0;
    }
    fn_800728E4(p + 0x10, (char *)ret, a, 2);
    fn_80073114(p + 0x10, 4);
    return 1;
}
typedef struct {
    void *vt;           /* 0x00 */
    int unk_04;         /* 0x04 */
    char pad[0x14];     /* 0x08 */
    void *unk_1c;       /* 0x1c */
    int (*fn)(void *, int, int); /* 0x20 */
} ArgObj;

typedef struct {
    int unk_00;         /* 0x00 */
    char pad0[0xc];     /* 0x04 */
    char heap[0x20];    /* 0x10 */
    char pad1[0x4];     /* 0x30 */
    char unk_34;        /* 0x34 */
} Ctx;
