// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char* name[4];
} Tbl;

extern int sprintf(char* str, const char* format, ...);
extern void OSReport(const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern char* lbl_80472EE8[];
extern char* lbl_8055797C[2];
int fn_801CE9C0(unsigned int* p) {
    char buf[0x48];
    int pc;
    if (p[0] == 0) {
        pc = p[1];
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80472EE8[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        pc = 0;
    }
    *(int*)(lbl_8055797C[1] + 0x188) = pc;
    return 1;
}
