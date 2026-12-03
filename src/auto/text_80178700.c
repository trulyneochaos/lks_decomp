// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl80178700;
extern const Tbl80178700 lbl_8046D4C0;

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern int fn_80156A98(void);
extern void fn_80156CD0(int, short);
int fn_80178700(int* p, int n)
{
    int a;
    int idx;
    if (n != 1) return 0;
    a = fn_80156A98();
    if (p[0] == 0) {
        idx = p[1];
    } else {
        char* t[4];
        char buf[0x40];
        char** src = (char**)&lbl_8046D4C0;
        t[0] = src[0];
        t[1] = src[1];
        t[2] = src[2];
        t[3] = src[3];
        sprintf(buf, lbl_8049D6D8, t[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        idx = 0;
    }
    fn_80156CD0(a, idx);
    return 1;
}
