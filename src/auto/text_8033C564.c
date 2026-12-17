// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80166BC4(void *);
extern void *fn_80166CB8(void *, int);
extern void *fn_80190C38(void);
extern int fn_80190C30(void *, ...);
extern int fn_80191284(void *);
extern void fn_802124EC(void *, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_8019E060(void);
extern void fn_8019DE28(void);
extern void fn_8019DE18(void);
extern void *fn_8005FE94(int);
extern void *fn_801A2F08(void);
extern void fn_80181F4C(void *, int, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern int fn_8029FB1C(void *, int, int, int, int, int, float);
extern void fn_801669A8(void *, int, int);
extern void fn_80168024(void *);
extern int fn_8029FA08(void *, int, int, int, int, int, float *, float);
extern void *memset(void *, int, unsigned int);
extern int strlen(const char *);
extern void fn_801CAF1C(void *, void *, void *, int);
extern void fn_801C2FC8(void *, void *);
extern void fn_80164C74(void *, int, float);
extern void fn_80164D88(void *, int, void *, int, float);
extern void fn_801C7960(void *);
extern void fn_801C2064(void *);
extern void fn_80164BD8(void *, int, void *);
extern float *fn_8004CCE0(float *, float, float, float);
extern void OSReport(const char *, ...);
extern void fn_80169180(void);
extern char lbl_804D8578[];
extern char lbl_8048E8BC[];
extern char lbl_80556DA0[];
extern float lbl_8055E604[];
extern float lbl_8055E630[];

struct S8033C {
    char pad[0x6c];
    char unk18[0x0c];
    void *p78;
    int p7c;
    int p80;
    int p84;
    int p88;
    int p8c;
    int p90;
    int p94;
    int p98;
    int p9c;
    int pa0;
    char pad2[0x400];
    char slots[0xD74];
    char pad3[0x40A8];
    int idx;
    int idx2;
    char pad4[4];
    char obj[0x1000];
};

#define CALL0(o, off) ((int (*)(void *))(*(void **)(*(char **)(o) + (off))))(o)
#define CALL1(o, off, a) ((int (*)(void *, void *))(*(void **)(*(char **)(o) + (off))))(o, a)

