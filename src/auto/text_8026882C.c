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
int fn_8026882C(int *self)
{
    char out[0x48];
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
        sprintf(out, lbl_8049D6D8, lbl_804786E8[self[0]]);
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
