// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern const float lbl_8055CC20;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern int lbl_805575D8;
extern int lbl_805575DC;

void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int *fn_80266200(int **self)
{
    char out[0x48];
    float v;
    int type = *((int *)self + 2);
    int ok;

    if (type == 1) {
        v = *((float *)self + 3);
    } else {
        NameTbl t;
        t = lbl_804786E8;
        sprintf(out, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        v = lbl_8055CC20;
    }
    ok = (*((int *)self + 0) == 3 && (int *)self[1] != 0);
    if (ok != 0 && *(int *)((int *)self[1] + 1) == 0) {
        int *p = (int *)self[1];
        p[1] = (int)v;
        return (int *)1;
    }
    return 0;
}
