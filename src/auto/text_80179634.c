// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char* name[4];
} ErrorNames;

extern const ErrorNames lbl_8046D4C0;
extern void (*lbl_805575D8)(void*, const char*);
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_80156A98(void);
extern void* fn_80156E14(void*, short);
extern void fn_801567F4();

static inline int getArg(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    } else {
        ErrorNames t = lbl_8046D4C0;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.name[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_80179634(int* p, int n)
{
    int a;
    if (n != 1) {
        return 0;
    }
    if (p[0] == 0) {
        a = p[1];
    } else {
        ErrorNames t = lbl_8046D4C0;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.name[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (fn_80156E14(fn_80156A98(), a) == 0) {
        return 0;
    }
    fn_801567F4(0);
    return 1;
}
