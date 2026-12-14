typedef struct {
    char* name[4];
} Tbl801791AC;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const Tbl801791AC lbl_8046D4C0;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void* fn_80156A98(void);
extern void* fn_80156E14(void*, short);
extern void fn_801566B4(void*, int, int);
int fn_801793F0(int *p, int count)
{
    int r, value;
    void *obj;
    if (count != 3) {
        return 0;
    }
    if (p[0] == 0) {
        r = p[1];
    } else {
        Tbl801791AC names = lbl_8046D4C0;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[0]], names.name[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    obj = fn_80156E14(fn_80156A98(), (short)r);
    if (!obj) {
        return 0;
    }
    if (p[2] == 2) {
        r = p[3];
    } else {
        Tbl801791AC names = lbl_8046D4C0;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[2]], names.name[2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (p[4] == 0) {
        value = p[5];
    } else {
        Tbl801791AC names = lbl_8046D4C0;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[4]], names.name[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    fn_801566B4(obj, r, value);
    return 1;
}
