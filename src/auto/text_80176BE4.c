// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
typedef struct { char pad[0x10]; void* fn; } VObj;
extern const NameTbl lbl_8046D360;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern char lbl_8046D470[];
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern char* fn_801C7C0C(void);
extern void* fn_801C4070(char* self, unsigned int i);
extern char* fn_801C8144(void* self, unsigned int i);
extern char* fn_801C8120(void* self, unsigned int i, char* arg);
extern int fn_8018F490(void* a, unsigned int key);
extern void fn_801C62B8(void* p, char* s);
extern char* fn_8017FA20(void);
extern int fn_801802C8(void);
extern void fn_801C2FC8(void* self, char* msg);
