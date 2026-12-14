// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern int fn_802D7728(void);
extern char lbl_80472A38[];
extern char *lbl_804A5D30[];
extern char lbl_8055BC38[];
extern char lbl_8055BC3C[];
void fn_801C8AF0(int a, char *dst, double v) {
    char buf[0x40];
    char fmt[0x40];
    char *p;
    int c;
    sprintf(fmt, lbl_80472A38, a, v);
    sprintf(buf, fmt, v);
    if (!(unsigned char)fn_802D7728()) {
        p = buf;
        while ((c = *p) != 0) {
            if (c >= '0' && c <= '9') {
                char *s = lbl_804A5D30[c - '0'];
                *dst++ = s[0];
                *dst++ = s[1];
            } else if (c == '.') {
                *dst++ = lbl_8055BC38[0];
                *dst++ = lbl_8055BC38[1];
            } else if (c == '-') {
                *dst++ = lbl_8055BC3C[0];
                *dst++ = lbl_8055BC3C[1];
            }
            p++;
        }
        *dst = 0;
    } else
        strcpy(dst, buf);
}
typedef struct {
    char *digit[10];
    char *dot;
    char *minus;
} Conv;
