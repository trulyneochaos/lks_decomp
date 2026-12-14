// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473058[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *lbl_80557568;
extern unsigned short fn_80057448(char *self, int mode, short id);
extern int fn_8014D1B0(void *);
extern int fn_8014D1C8(void *);
int fn_801D3ED0(int *self, int arg2)
{
    char buf[64];
    void *names[4];
    int var;
    int mode;
    var = self[1];
    if (arg2 != 2) {
        return 0;
    }
    if (self[0] == 0) {
        var = self[1];
    } else {
        *(T4 *)names = *(T4 *)lbl_80473058;
        sprintf(buf, lbl_8049D6D8, names[self[0]], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        var = -1;
        mode = -1;
        if (mode < 0) {
            var = fn_8014D1C8(lbl_80557568);
        }
    }
    if (self[2] == 3 && self[3] != 0) {
        int *p = (int *)self[3];
        if (p[0] == 0) {
            p[1] = (unsigned short)var;
            return 1;
        }
    }
    return 0;
}
