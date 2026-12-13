// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
} Obj;

typedef struct { int n[4]; } NameTbl;

extern char *fn_80122A28(void *, int, int);
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void fn_80346198(void *p);
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
