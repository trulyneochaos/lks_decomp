// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473548;
extern void* lbl_80473548p[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int fn_800AEE70();
extern void* fn_800B4634(int, int);
typedef struct { int pad[0x44/4]; void (*fn)(void*); } Vtbl44;

int fn_801ECECC(void* a, int id) {
    char buf[0x30];
    int n;
    void* p;
    char* t;
    if (id != 2) return 0;
    if (((int*)a)[2] != 0) {
        t = (char*)((void**)&lbl_80473548)[((int*)a)[2]];
        sprintf(&buf[0x10], lbl_8049D6D8, t);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, &buf[0x10]);
        }
        OSReport(lbl_8049D6C8, &buf[0x10]);
    }
    OSReport(lbl_80555040);
    p = (void*)fn_800AEE70();
    for (n = 0; (p = fn_800B4634((int)p, n)) != 0; n++) {
        ((Vtbl44*)*(void**)p)->fn(p);
    }
    return 0;
}
