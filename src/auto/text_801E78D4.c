// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_804734A0[];

typedef struct { int n[4]; } NameTbl;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_802DA924(void);
void fn_802DAB34(int, int, int);
#pragma global_optimizer off
int fn_801E78D4(int *self, int a)
{
    char out[0x48];
    int v;

    if (a != 1) {
        return 0;
    }
    if (self[0] == 0) {
        v = self[1];
    } else {
        sprintf(out, lbl_8049D6D8, *(int *)(lbl_804734A0 + (self[0] << 2)));
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        v = 0;
    }
    fn_802DAB34(fn_802DA924(), v, 0);
    return 1;
}
#pragma global_optimizer reset
