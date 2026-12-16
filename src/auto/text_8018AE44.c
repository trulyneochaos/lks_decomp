// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
struct V { void *vtbl; unsigned char state; };
struct Base {
    void *vtbl;
    unsigned char pad[0x14];
    void *field8;
    int count;
    void *redraw;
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
