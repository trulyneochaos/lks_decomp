// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *n[4]; } NameTbl_EB8B4;

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80056614(void *self, int id);
extern void fn_80056B08(void *self, const char *msg);
extern void fn_80056AF0(void *self, const char *msg, int mode);
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80557568;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char *lbl_80473548[4];
int fn_801EB8B4(int *self)
{
    int id;
    int flag;
    char buf[0x40];
    const char *args[4];

    if (self[0] == 0) {
        id = self[1];
    } else {
        int i;

        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]], args[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    if (self[2] == 0) {
        id = self[3];
    } else {
        int i;

        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[2]], args[3]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        flag = 0;
    }
    {
        void *o = fn_80056614(lbl_80557568, id);

        if (o == 0) {
            return 0;
        }
        if (flag == 1) {
            fn_80056B08(lbl_80557568, *(const char **)(*(int *)((char *)o + 0x3bc)));
        } else if (flag == 0) {
            fn_80056AF0(lbl_80557568, *(const char **)(*(int *)((char *)o + 0x3bc)), 1);
        }
    }
    return 1;
}
