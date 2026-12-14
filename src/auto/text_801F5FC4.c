// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801F5FC4 {
    int unk_0;
    int unk_4;
    int unk_8;
    void *unk_C;
    char pad_10[0x324];
    unsigned char unk_334;
} Unk801F5FC4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern char *lbl_80473A48[];
extern int (*lbl_805575D8)(int, int, void *, int);
extern void *lbl_805575DC;
extern char lbl_80555040[];
extern float lbl_8055BFC8;
extern int OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *manager, int id);
extern int fn_80115464(void *obj);
