// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const int lbl_80472DE8[4];
extern char lbl_80472DF8[];
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern float lbl_8055BD10;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
float fn_80099408(void);
float *fn_80099334(void);
int fn_801CD7DC(int *p, int type)
{
    char buf[64];
    struct Names { int value[4]; } names;
    float f;
    if (type != 1) {
        OSReport(lbl_80472DF8);
        return 0;
    }
    if (p[0] == 1) {
        *(float *)(p + 1);
    } else {
        names = *(const struct Names *)lbl_80472DE8;
        sprintf(buf, lbl_8049D6D8, names.value[p[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055BD10 * fn_80099408();
        *(float *)(fn_80099334() + 2) = f;
    }
    return 1;
}
typedef struct {
    int field_0;
    float field_4;
} Entry;
