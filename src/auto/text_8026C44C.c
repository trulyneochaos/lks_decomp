// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static void *dummy_unused_8026C44C;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern const char *lbl_804786E8[];
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int fn_80122A28(char *self, int a, int type);
extern unsigned short fn_80230F94(void *);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_800AEE70(void);
void fn_800B9E6C(unsigned short, unsigned char);
int fn_8026C44C(int *self)
{
    char out[0x48];
    const char *list[4];
    unsigned short tag;
    int ok;
    int k;
    int *p;

    p = (int *)fn_80122A28((char *)self, 0, 2);
    if (p != 0) {
        p = (int *)((char *)p - 0xc);
        if (p != 0) {
            tag = fn_80230F94((char *)p + 0x360);
            ok = 0;
            if (self[0] == 0) {
                ok = self[1];
            } else {
                for (k = 0; k < 4; k++) {
                    list[k] = lbl_804786E8[k];
                }
                sprintf(out, lbl_8049D6D8, list[self[0]]);
                if (lbl_805575D8 != 0) {
                    ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
                }
                OSReport(lbl_8049D6C8, out);
                OSReport(lbl_80555040);
                ok = 0;
            }
            fn_800AEE70();
            fn_800B9E6C(tag, ok);
            return 1;
        }
    }
    return 0;
}
