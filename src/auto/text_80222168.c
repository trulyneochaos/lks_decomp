// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct MnString4 {
    char *p[4];
};
extern char lbl_80475E00[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void fn_80391CB0(int, int);
int fn_80222168(int *value);
#pragma cplusplus on
#pragma optimize_for_size on
int fn_80222168(int *value)
{
    int a;
    int b;
    if (value[0] == 0) {
        a = value[1];
    } else {
        char *types[4];
        char message[64];
        types[0] = (char *)lbl_80475E00[0];
        types[1] = (char *)lbl_80475E00[1];
        types[2] = (char *)lbl_80475E00[2];
        types[3] = (char *)lbl_80475E00[3];
        sprintf(message, lbl_8049D6D8, types[value[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, message);
        }
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (value[2] == 0) {
        b = value[3];
    } else {
        char *types[4];
        char message[64];
        types[0] = (char *)lbl_80475E00[0];
        types[1] = (char *)lbl_80475E00[1];
        types[2] = (char *)lbl_80475E00[2];
        types[3] = (char *)lbl_80475E00[3];
        sprintf(message, lbl_8049D6D8, types[value[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, message);
        }
        OSReport(lbl_8049D6C8, message);
        OSReport(lbl_80555040);
        b = 0;
    }
    fn_80391CB0(a, b);
    return 1;
}
#pragma cplusplus reset
#pragma optimize_for_size reset
