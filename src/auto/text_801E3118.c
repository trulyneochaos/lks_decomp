// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_80473358;
extern int lbl_805575D8;
extern int lbl_805575DC;

extern void PSMTXIdentity(void *);
int fn_80122A28(char *self, int a, int type);
void fn_80122B48(void *m, void *src);
void fn_80115C44(void *self, int a, void *m);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
