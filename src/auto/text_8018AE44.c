// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
struct V { void *vtbl; unsigned char state; };
struct Base {
    void *vtbl;
    int pad0;
    void *field8;
    int count;
    void *redraw;
};
struct List {
    int pad0;
    int pad4;
    int pad8;
    int padc;
    int pad10;
    int pad14;
    int pad18;
    int pad1c;
    void *count_data;
    void *last;
};
struct C8018AE44 {
    char pad0[0x10];
    void *data10;
    void *data14;
    void *data18;
    void *data1c;
    void *data20;
    void *last;
};
extern int fn_80337004(void *);
extern void *fn_80336F78(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern void *lbl_80554F24;
extern void *lbl_80555C48;
extern char lbl_8046DDF4[];
extern char *strstr(const char *, const char *);
extern int atoi(const char *);
extern int sprintf(char *, const char *, ...);
extern V *fn_8018AD04(V *, int);
extern void *fn_800733DC(int, V *);
extern char lbl_804A4580[];
}
typedef struct { void *p; int pad[2]; } Node2;

extern "C" int fn_8018AE44(C8018AE44 *self)
{
    struct { void *count_data; int a; int b; int c; int d; int e; int f; } list;
    int i, j;
    int n;
    void *node;
    char buf[0x40];
    Node2 ev;

    *(void **)&list.count_data = *(void **)(self + 4);
    n = fn_80337004(&list.count_data);
    for (i = 0; i < n; i++) {
        node = fn_80336F78(&list.count_data, i);
        list.a = (int)node;
        if (node != 0) {
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555C48);
            if (strstr((char *)node == 0 ? 0 : ((*(int *)((char *)node + 8)) != 0 ? (char *)node + *(int *)((char *)node + 8) : 0), lbl_8046DDF4) != 0) {
                int id = atoi((char *)node + 3);
                fn_8018AD04((V *)self, id - 0x1f4);
            }
        }
    }
    return 0;
}
