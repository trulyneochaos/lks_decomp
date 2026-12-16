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
static void fn_8010079C_b(char *p)
{
    unsigned int i;
    char *q;
    for (i = 0, q = p + 0x364; i < 8; i++, q += 0xc4) {
        fn_8012A2FC(q);
        ((void (*)(char *))(*(int **)q)[0x30 / 4])(q);
    }
}
static void fn_8010079C_a(char *p, char *q)
{
    fn_8012A2FC(q);
    ((void (*)(char *))(*(int **)q)[0x30 / 4])(q);
}

static void call104(char *p, u16 id)
{
    ((void (*)(char *, u16, int))(*(int **)p)[0x104 / 4])(p, id, 0);
}
struct VT {
    char pad[0x104];
    void (*f104)(char *, u16, int);
};
typedef struct Elem Elem;
struct Elem {
    struct { char pad[0x30]; void (*f30)(Elem *); } *vt;
    char pad[0xc0];
};
typedef struct Obj Obj;
struct Obj {
    struct { char pad[0x104]; void (*f104)(Obj *, u16, int); } *vt;
    char pad1[0x364 - 4];
    Elem elems[8];
};
void fn_8010079C(char *p)
{
    char *q;
    unsigned int i;
    fn_800728C0(p + 0x6c);
    *(int *)(p + 0x90) = 0;
    fn_8018B8DC(p + 0x94);
    *(int *)(p + 0x9b4) = 0;
    *(unsigned char *)(p + 0xa0) = 0;
    ((void (*)(char *, int, int))(*(int **)p)[0x104 / 4])(p, (u16)0xc083, 0);
    *(unsigned char *)(p + 0xa1) = 0;
    *(unsigned char *)(p + 0xa2) = 0;
    fn_80126708(p + 0xa8);
    *(int *)(p + 0xb4) = 0;
    *(int *)(p + 0xc0) = 0;
    *(int *)(p + 0xa4) = 0;
    fn_800FBBA4(p + 0x34c);
    *(unsigned char *)(p + 0xbc) = 0;
    q = p + 0x364;
    for (i = 0; i < 8; i++, q += 0xc4) {
        fn_8012A2FC(q);
        ((void (*)(char *))(*(int **)q)[0x30 / 4])(q);
    }
    *(float *)(p + 0x984) = lbl_8055A190;
    fn_800F59EC(p + 0x9b8);
    fn_800A570C(p + 0xa04);
    fn_8009A864(p + 0x988);
    *(int *)(p + 0x9b0) = 0;
    *(unsigned char *)(p + 0xa3) = 1;
    *(int *)(p + 0xa4c) &= ~2;
}
