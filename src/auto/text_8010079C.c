// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
extern void fn_80126708(void *);
extern void fn_800FBBA4(void *);
extern void fn_8012A2FC(void *);
extern void fn_800F59EC(void *);
extern void fn_800A570C(void *);
extern void fn_8009A864(void *);
extern float lbl_8055A190;
typedef unsigned short u16;
void fn_8010079C(char *p);
extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
extern void fn_80126708(void *);
extern void fn_800FBBA4(void *);
extern void fn_8012A2FC(void *);
extern void fn_800F59EC(void *);
extern void fn_800A570C(void *);
extern void fn_8009A864(void *);
typedef struct Vtbl { int (*slot[0x42])(void *, u16, int); } Vtbl;
static int (*vt_call(void *o, unsigned int n, u16 a, int b))(void *, u16, int)
{
    return (*(Vtbl **)o)->slot[n / 4];
}

typedef struct Obj Obj;
struct Obj {
    int (*vtable[105])(Obj *, int, int);
};
void fn_8010079C(char *p)
{
    unsigned int i;
    char *q;
    unsigned short id = 0xc083;
    fn_800728C0(p + 0x6c);
    *(int *)(p + 0x90) = 0;
    fn_8018B8DC(p + 0x94);
    *(int *)(p + 0x9b4) = 0;
    *(unsigned char *)(p + 0xa0) = 0;
    ((void (*)(char *, int, int))(*(int **)p)[0x104 / 4])(p, id, 0);
    *(unsigned char *)(p + 0xa1) = 0;
    *(unsigned char *)(p + 0xa2) = 0;
    fn_80126708(p + 0xa8);
    *(int *)(p + 0xb4) = 0;
    *(int *)(p + 0xc0) = 0;
    *(int *)(p + 0xa4) = 0;
    fn_800FBBA4(p + 0x34c);
    *(unsigned char *)(p + 0xbc) = 0;
    *(float *)(p + 0x984) = lbl_8055A190;
    for (i = 0, q = p + 0x364; i < 8; i++, q += 0xc4) {
        fn_8012A2FC(q);
        ((void (*)(char *))(*(int **)q)[0x30 / 4])(q);
    }
    fn_800F59EC(p + 0x9b8);
    fn_800A570C(p + 0xa04);
    fn_8009A864(p + 0x988);
    *(int *)(p + 0x9b0) = 0;
    *(unsigned char *)(p + 0xa3) = 1;
    *(int *)(p + 0xa4c) &= ~1;
}
