// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int n[4]; } NameTbl801F;
#pragma global_optimizer off
typedef struct { int type; int id; int kind; int *slot; } Arg801F;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern const char *lbl_80555040;
extern const NameTbl801F lbl_80473A48;
extern int lbl_805575D8;
extern int lbl_805575DC;
int fn_800AEE70(void);
int fn_800B3CE4(int, int);
signed char fn_8011360C(int);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_801FBAEC(Arg801F *self)
{
    NameTbl801F t;
    char out[0x40];
    int id;
    int obj;

    if (self->type == 0) {
        id = self->id;
    } else {
        t = lbl_80473A48;
        sprintf(out, lbl_8049D6D8, t.n[self->type]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), id);
    if (obj != 0) {
        signed char r = fn_8011360C(obj);
        int ok = (self->kind == 3 && self->slot != 0);
        if (ok) {
            int *s = self->slot;
            if (s[0] == 0) s[1] = r;
        }
        return 1;
    } else {
        int ok = (self->kind == 3 && self->slot != 0);
        if (ok) {
            int *s = self->slot;
            if (s[0] == 0) s[1] = 0;
        }
        OSReport(lbl_80473AA8 + 0x1e, id);
        return 0;
    }
}
