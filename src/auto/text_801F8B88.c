// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int unk4;
    int type;
    float value;
    void *ptr;
    int pad;
} MArg;

typedef struct {
    int type;
    float value;
} MArg2;

typedef struct {
    int type;
    float value;
    int pad;
} MArg3;

typedef struct {
    void *p[4];
} MNames4;

extern MNames4 lbl_80473900;
extern char lbl_80473910[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80557778;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern float fn_800EC7E8(void *, int);

int fn_801F8B88(MArg *args, int n, float f1)
{
    float v;
    int id;
    int iid;
    void *handle;
    MNames4 names;
    char buf[64];

    switch (n) {
    case 2:
        if (args[0].type == 0) {
            v = args[0].value;
        } else {
            names = lbl_80473900;
            sprintf(buf, lbl_8049D6D8, names.p[args[0].type], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            v = fn_800EC7E8(*(void **)lbl_80557778, 0);
        }
        if (args[0].type == 3) {
            if (args[0].ptr != 0) {
                int *o = (int *)args[1].ptr;
                if (o[0] == 1) {
                    *(float *)(o + 1) = v;
                }
            }
        }
        return 1;
    case 3:
        if (args[0].type == 0) {
            id = *(int *)&args[0].value;
        } else {
            names = lbl_80473900;
            sprintf(buf, lbl_8049D6D8, names.p[args[0].type], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            id = 0;
        }
        if (args[1].type == 0) {
            iid = *(int *)&args[1].value;
        } else {
            names = lbl_80473900;
            sprintf(buf, lbl_8049D6D8, names.p[args[1].type], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            iid = 0;
        }
        handle = fn_800B3E98(fn_800AEE70(), id);
        fn_800EC7E8(handle, iid);
        if (handle == 0) {
            OSReport(lbl_80473910 + 0xa1, id);
            return 0;
        }
        if (args[2].type == 3) {
            if (args[2].ptr != 0) {
                int *o = (int *)args[2].ptr;
                if (o[0] == 1) {
                    *(float *)(o + 1) = f1;
                }
            }
        }
        return 1;
    default:
        OSReport(lbl_80473910 + 0x91);
        if (args[0].type == 3) {
            if (args[0].ptr != 0) {
                int *o = (int *)args[1].ptr;
                if (o[0] == 1) {
                    *(float *)(o + 1) = f1;
                }
            }
        }
        return 0;
    }
}
