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

typedef struct {
    int unk_0x0;
    int id;
    char unk_0x8[0x24];
} Entry801D701C;

typedef struct {
    char unk_0x0[0x1c];
    unsigned int count;
    Entry801D701C* entries;
} Mgr801D701C;

extern Mgr801D701C* fn_8020A620(void);

static inline Entry801D701C* Find801D701C(Mgr801D701C* m, int id) {
    unsigned int i;
    for (i = 0; i < m->count; i++) {
        if (id == m->entries[i].id) {
            return &m->entries[i];
        }
    }
    return 0;
}
extern void fn_8020CB50(void*, void*);
extern void fn_80181410(void*, void*);

int fn_801D701C(unsigned int* p) {
    Tbl t;
    char buf[0x40];
    char tmp[0x10];
    int id;
    Mgr801D701C* m;
    Entry801D701C* e;
    unsigned int i;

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
    m = fn_8020A620();
    e = 0;
    for (i = 0; i < m->count; i++) {
        if (id == m->entries[i].id) {
            e = &m->entries[i];
            break;
        }
    }
    if (e != 0) {
        fn_8020CB50(e, tmp);
        fn_80181410(p + 2, tmp);
    }
    return 1;
}
