// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk_0x0;
    int id;
    char unk_0x8[0x24];
} Entry801D7284;

typedef struct {
    char* name[4];
} Tbl801D7284;

typedef struct {
    int unk_4;
    int id;
} EntR;

typedef struct {
    char unk_0x0[0x1c];
    int count;
    EntR* entries;
} MgrR;

typedef struct {
    char unk_0x0[0x1c];
    unsigned int count;
    Entry801D7284* entries;
} Mgr801D7284;

typedef struct {
    char unk_0x0[0x1c];
    unsigned int count;
    int entries;
} Mgr801D7284i;

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void* lbl_80473058[4];
extern Mgr801D7284* fn_8020A620(void);
extern char lbl_80557568[];
int fn_801D7284(int* arg0, int arg1)
{
    char buf[0x40];
    Tbl801D7284 names;
    int id;
    Mgr801D7284* m;
    Entry801D7284* e;
    unsigned int i;

    if (arg1 != 2) {
        return 0;
    }
    if (arg0[0] == 0) {
        id = arg0[1];
    } else {
        *(Tbl801D7284*)&names = *(Tbl801D7284*)lbl_80473058;
        sprintf(buf, lbl_8049D6D8, names.name[arg0[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    m = fn_8020A620();
    e = 0;
    for (i = 0; i < m->count; i++, e++) {
        if (id == m->entries[i].id) {
            e = &m->entries[i];
            break;
        }
    }
    if (arg0[2] == 3) {
        if (arg0[3] != 0) {
            int* p = (int*)arg0[3];
            if (p[0] == 0) {
                p[1] = *(short*)e;
                return 1;
            }
        }
    }
    return 0;
}
