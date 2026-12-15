// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int name[4];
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
#pragma cplusplus on
struct V801 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(int); virtual void s26(); virtual void s27(int);
};
extern "C" V801* fn_800B3E98(void*, int);
extern "C" int fn_801F5B5C(int* p)
{
    int a;
    V801* o;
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
    o = fn_800B3E98(fn_800AEE70(), a);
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
        o->s25(b);
    }
    return 1;
}
