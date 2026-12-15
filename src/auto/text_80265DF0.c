// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *s[4]; } NameTbl;

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_80263D64(void *buf, char *p, unsigned short v);
extern float fn_80231504(void *buf);
extern unsigned short fn_802314F8(void *buf);
extern void *fn_802314F0(void *buf);
extern void fn_80113D04(char *p, void *q);
extern float fn_8008538C(void);
extern char **lbl_80557778;
extern void (*lbl_805575D8)(int ctx, char *buf);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const NameTbl lbl_804786E8;
