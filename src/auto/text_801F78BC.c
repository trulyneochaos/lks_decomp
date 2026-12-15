// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const int lbl_80473900[4];
struct Names { int value[4]; };
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern char lbl_80473910[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern int lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B3E98(void *, int);
int fn_800EC708(void *, int);
int fn_801F78BC(int *p)
{
    int id;
    char buf[64];
    char buf2[64];
    void *obj;
    int r4;
    int *q;
    int flag;
    struct Names names;
    int idx, idx2;

    if (p[0] == 0) {
        id = p[1];
    } else {
        idx = p[0];
        names = *(const struct Names *)lbl_80473900;
        id = names.value[idx];
        sprintf(buf, lbl_8049D6D8, id);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((void *)lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473910 + 0x5b);
        return 0;
    }
    if (p[2] == 0) {
        r4 = p[3];
    } else {
        idx2 = p[2];
        names = *(const struct Names *)lbl_80473900;
        r4 = names.value[idx2];
        sprintf(buf2, lbl_8049D6D8, r4);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((void *)lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r4 = 0;
    }
    r4 = fn_800EC708(obj, r4);
    flag = 0;
    if (p[4] == 3 && p[5] != 0) flag = 1;
    if (flag != 0) {
        q = (int *)p[5];
        if (q[0] == 0) {
            q[1] = r4;
        }
    }
    return 1;
}
