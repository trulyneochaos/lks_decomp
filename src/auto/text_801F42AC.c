// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80473548[4];
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern int lbl_80557568;
void OSReport(const char *fmt, ...);
int sprintf(char *dst, const char *fmt, ...);
void *fn_80057530(void *a, int b);
typedef struct Unk Unk;
int fn_801F42AC(int *self)
{
    int v;
    char buf[0x10];
    void *args[4];
    int found;
    Unk *p;

    if (self[0] == 0) {
        v = self[1];
    } else {
        int i;

        for (i = 3; i >= 0; i--) {
            args[i] = (void *)lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    p = fn_80057530((void *)lbl_80557568, v);
    if (p != 0) {
        (*(void (**)(Unk *))(*(int *)p + 0x48))(p);
        found = 0;
        if (self[2] == 3) {
            if (self[3] != 0) {
                found = 1;
            }
        }
        if (found) {
            if (*(int *)self[3] == 1) {
                *(float *)(self[3] + 4) = 0.0f;
                return 1;
            }
        }
    }
    return 0;
}
