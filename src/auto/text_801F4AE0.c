// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801F4AE0;
typedef struct {
    int w0, w1, w2, w3;
} W801F4AE0;
extern Tbl801F4AE0 lbl_80473900;

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void* lbl_80557778;

typedef struct {
    int d[4];
} Tmp801F4AE0;

void fn_801F4AE0(void* arg) {
    int* p = (int*)arg;
    char buf[0x10];
    int idx;

    if (p[0] == 0) {
        idx = p[1];
    } else {
        Tbl801F4AE0* tbl = &lbl_80473900;
        W801F4AE0* w = (W801F4AE0*)buf;
        w->w0 = tbl->name[0] != 0;
        idx = p[0];
    }
    sprintf(buf, lbl_8049D6D8, ((int*)buf)[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    (*(void (**)(void*, int))(*(int*)lbl_80557778 + 0x48))(*(void**)lbl_80557778, 0);
}
