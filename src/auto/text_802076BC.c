// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055C00C;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

int fn_80122A28(char* self, int a, int type);
void fn_801813B0(char* self, void* out);
void fn_800EBF1C(char* p, void* out, float z);
