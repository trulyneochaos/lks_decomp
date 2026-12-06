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
