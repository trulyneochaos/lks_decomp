// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8047329C[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern unsigned long fn_80059AB4(void);
extern void fn_8009FE30(unsigned long vm, char* pc);

typedef struct {
    char* name[4];
} Tbl;

extern Tbl lbl_80473058;

int fn_801D0DE0(unsigned int* p, int mode) {
    Tbl t;
    char buf[0x40];
    char* pc;
    if (mode != 1) {
        OSReport(lbl_8047329C + 0xd);
        return 0;
    }
    if (p[0] == 0) {
        pc = (char*)p[1];
    } else {
        char* n0;
        t = lbl_80473058;
        n0 = t.name[0];
        sprintf(buf, lbl_8049D6D8, t.name[p[0]], n0);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        pc = 0;
    }
    fn_8009FE30(fn_80059AB4(), pc);
    return 1;
}
