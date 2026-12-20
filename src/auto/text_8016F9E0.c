// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* p[4]; } Types;

extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern Types lbl_8046CF50;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);

#pragma global_optimizer off
static inline void report_type(Types t, int a, int b)
{
    char buf[0x40];

    sprintf(buf, lbl_8049D6D8, t.p[a], t.p[b]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
}

void fn_8016F9E0(int *self, int idx)
{
    Types t = lbl_8046CF50;
    char buf[0x40];

    sprintf(buf, lbl_8049D6D8, t.p[*self], t.p[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
}
#pragma global_optimizer reset
