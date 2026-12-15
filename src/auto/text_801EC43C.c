// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char* name[4];
} Tbl801791AC;
typedef struct {
    void *pad[14];
    void (*fn)(void*, int, int);
} Vtbl801EC43C;
extern const Tbl801791AC lbl_80473548;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void* lbl_80557568;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_8005631C(void*, int);

int fn_801EC43C(int *p, int count)
{
    int a, b, c;
    void *obj;
    if (count != 3) {
        return 0;
    }
    if (p[0] == 0) {
        a = p[1];
    } else {
        Tbl801791AC names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[0]], names.name[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (p[2] == 2) {
        b = p[3];
    } else {
        Tbl801791AC names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[2]], names.name[2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (p[4] == 0) {
        c = p[5];
    } else {
        Tbl801791AC names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[4]], names.name[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        c = 0;
    }
    obj = fn_8005631C(lbl_80557568, a);
    if (obj != 0) {
        (*(void (**)(void*, int, int))(*(char **)obj + 0x38))(obj, b, c);
    }
    return 1;
}
