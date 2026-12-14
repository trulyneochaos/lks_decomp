// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_804786E8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
int fn_80122A28(int self, int a, int b);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
typedef struct NameTab {
    const char *name;
    const char *a;
    const char *b;
    const char *c;
} NameTab;

int fn_8026882C(int *self)
{
    char out[0x48];
    const char *names[4];
    int h;
    unsigned char v;

    h = fn_80122A28((int)self, 0, 2);
    if (h != 0) {
        h -= 0xc;
    }
    if (h == 0) {
        return 0;
    }
    if (self[0] == 0) {
        v = (unsigned char)self[1];
    } else {
        names[0] = lbl_804786E8[0];
        names[1] = lbl_804786E8[1];
        names[2] = lbl_804786E8[2];
        names[3] = lbl_804786E8[3];
        sprintf(out, lbl_8049D6D8, names[self[0]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        v = 0;
    }
    *(unsigned char *)(h + 0x70b) = v;
    return 1;
}
