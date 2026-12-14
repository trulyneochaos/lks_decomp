// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int flag;
    unsigned char val;
} Entry;

typedef struct {
    int state;
    void *p;
} Ctx;

extern char *lbl_80473548[];
extern char lbl_8049D6D8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;

extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800EC4AC(void *);
extern unsigned char fn_8014D074(void *);
