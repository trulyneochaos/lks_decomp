// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* p[4]; } Types;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern int fn_8011471C(int *self);
extern char *lbl_80473A48[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern void (*lbl_805575D8)(const char *, char *);
extern const char *lbl_805575DC;
extern const char *lbl_80555040;
int fn_801FEBFC(int *self)
{
    char buf[0x58];
    int id;
    void *obj;

    if (self[0] == 0) {
        id = self[1];
    } else {
        int ids[4];

        ids[0] = (int)lbl_80473A48[0];
        ids[1] = (int)lbl_80473A48[1];
        ids[2] = (int)lbl_80473A48[2];
        ids[3] = (int)lbl_80473A48[3];
        sprintf(buf, lbl_8049D6D8, ids[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B3CE4((void *)fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473AA8, id);
    }
    if (obj == 0) {
        return 0;
    }
    {
        int r = fn_8011471C(obj);
        int flag = 0;

        if (self[2] == 3 && self[3] != 0) {
            flag = 1;
        }
        if (flag) {
            int *p = (int *)self[3];
            if (p[0] == 0) {
                p[1] = r;
            }
        }
    }
    return 1;
}
