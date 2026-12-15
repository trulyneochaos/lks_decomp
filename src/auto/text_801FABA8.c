// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char* name[4];
} ErrorNames;

extern const ErrorNames lbl_80473900;
extern void (*lbl_805575D8)(void*, const char*);
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_80473910[];
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_800AEE70(void);
extern void** fn_800B3E98(void*, int);
