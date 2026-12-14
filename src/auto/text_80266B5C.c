// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

int fn_80122A28(char* self, int a, int type);
int fn_802643BC(void* o, unsigned int tag);
