// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* p[4]; } Types;

extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[16];
extern char lbl_8049D6C8[];
extern Types lbl_8046CF50;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);

void fn_8016F9E0(int *self, int idx)
{
    char buf[0x40];
    Types t;
    int a, b;

    t = lbl_8046CF50;
    a = *self;
    b = idx;
    sprintf(buf, lbl_8049D6D8, t.p[a], t.p[b]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
}
