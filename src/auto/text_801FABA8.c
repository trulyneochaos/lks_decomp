// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char* name[4];
} ErrorNames;

extern ErrorNames lbl_80473900;
extern void (*lbl_805575D8)(void*, const char*);
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_80473910[];
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_800AEE70(void);
extern void** fn_800B3E98(void*, int);

int fn_801FABA8(int* p)
{
    int a;
    int* o;
    int b;
    if (p[0] == 0) {
        a = p[1];
    } else {
        ErrorNames t = lbl_80473900;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.name[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    o = (int*)fn_800B3E98(fn_800AEE70(), a);
    if (o == 0) {
        OSReport(lbl_80473910 + 0x2b, a);
    } else {
        if (p[2] == 0) {
            b = p[3];
        } else {
            ErrorNames t = lbl_80473900;
            char buf[0x40];
            sprintf(buf, lbl_8049D6D8, t.name[p[2]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            b = 0;
        }
        ((void (*)(int*, int))((int*)*o)[0x27])(o, b);
    }
    return 1;
}
