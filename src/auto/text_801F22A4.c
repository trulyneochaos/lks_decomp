// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl801F22A4;
typedef struct {
    int w0, w1, w2, w3;
} W801F22A4;
extern const Tbl801F22A4 lbl_80473548;

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern unsigned long fn_800AEE70(void);
extern int fn_800B4654(void*, int);
extern void fn_801218A4(int, unsigned int);
int fn_801F22A4(unsigned int* p) {
    int id;
    int obj;
    unsigned int id2;

    if (p[0] == 0) {
        id = p[1];
    } else {
        Tbl801F22A4 t;
        char buf[0x40];
        const Tbl801F22A4 *s = &lbl_80473548;
        t = *s;
        sprintf(buf, lbl_8049D6D8, t.name[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B4654((void*)fn_800AEE70(), id);
    if (obj == 0) {
        return 0;
    }
    if (p[2] == 0) {
        id2 = p[3];
    } else {
        Tbl801F22A4 t2;
        char buf2[0x40];
        const Tbl801F22A4 *s2 = &lbl_80473548;
        t2 = *s2;
        sprintf(buf2, lbl_8049D6D8, t2.name[p[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        id2 = 0;
    }
    fn_801218A4(obj, (-id2 | id2) >> 31);
    return 1;
}
