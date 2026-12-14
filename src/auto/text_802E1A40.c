// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_80486740;
extern void (*lbl_805575D8)(void *, char *);
extern int lbl_805575DC;

void *fn_8017FA20(void);
void fn_80180AB8(void *self, unsigned char v);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
