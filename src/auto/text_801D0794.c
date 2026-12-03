// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int n;
    int event;
    void *table[4];
} Ctx;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800E46F0(void);
extern int fn_8017FA20(void);
extern void fn_8017FE34(int, int);
extern void fn_80059AB4(void);
extern void *lbl_80473058[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8047329C[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(char *, char *);
extern int lbl_805575DC;
int fn_801D0794(int *param_1)
{
    int val;
    char buf[0x54];

    if (param_1[0] == 0) {
        val = param_1[1];
    } else {
        void **tbl = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, tbl[param_1[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((char *)lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = 0;
    }
    fn_80059AB4();
    fn_800E46F0();
    if (fn_8017FA20() != 0) {
        OSReport(lbl_8047329C, val);
        fn_8017FE34(fn_8017FA20(), val);
    }
    return 1;
}

