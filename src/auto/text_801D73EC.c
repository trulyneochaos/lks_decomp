// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;

typedef struct {
    char* name[4];
} Tbl;
extern Tbl lbl_80473058;

extern void* fn_80059AB4(void);
extern void* fn_8008FB58(void*, unsigned int);

int fn_801D73EC(unsigned int* p, int sel) {
    Tbl t;
    char buf[0x40];
    int id;
    void* node;

    if (sel != 1) {
        return 0;
    }
    if (p[0] == 0) {
        id = p[1];
    } else {
        t = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, t.name[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    node = fn_8008FB58((char*)fn_80059AB4() + 0x164c, id);
    if (node != 0) {
        *(int*)((char*)node + 0x10) = 1;
    }
    return 1;
}

