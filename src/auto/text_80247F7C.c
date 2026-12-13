// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* p[4]; } Types;

extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern Types lbl_80478388;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *, const char *, ...);
int fn_80247F7C(int *self)
{
    char unused[0x80];
    char buf[16];
    int idx;
    Types t;

    if (*self != 0) {
        idx = *self;
        t = lbl_80478388;
        sprintf(buf, lbl_8049D6D8, t.p[idx], lbl_8049D6C8);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    return 1;
}
