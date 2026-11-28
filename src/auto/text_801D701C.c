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
extern void fn_8020CB50(void*, void*);
extern void fn_80181410(void*, void*);
