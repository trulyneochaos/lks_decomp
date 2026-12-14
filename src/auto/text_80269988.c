// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern const NameTbl lbl_80466690;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern float lbl_805576B4;
extern const float lbl_8055CC20;

int fn_80122A28(char *self, int a);
int fn_80113408(float);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_80269988(char *self, int a, int b)
{
    char msg[0x14];
    char buf[0x40];
    char *p;
    int result;

    p = (char *)fn_80122A28(0, 3);
    if (p != 0) {
        p -= 0xc;
    }
    if (p != 0) {
        if (*(int *)(self + 8) == 1) {
            result = fn_80113408(*(float *)(self + 0xc) * lbl_8055CC20);
        } else {
            NameTbl t = lbl_80466690;
            int i = *(int *)(self + 8);
            sprintf(buf, lbl_8049D6D8, t.n[i]);
            if (lbl_805575D8 != 0) {
                ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            result = 0;
        }
        if (*(int *)self == 3 && *(int *)(self + 4) != 0) {
            int *q = *(int **)(self + 4);
            if (*q == 0) {
                *q = result;
                return 1;
            }
        }
        return result;
    }
    return 0;
}
