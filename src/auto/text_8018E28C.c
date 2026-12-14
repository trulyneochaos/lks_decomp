// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct UnkStruct {
    int kind;          /* 0x0 */
    char *name;        /* 0x4 */
    int f8;            /* 0x8 */
    float volume;      /* 0xC */
    int f10;           /* 0x10 */
    char *param;       /* 0x14 */
} UnkStruct;

extern char lbl_8046DFC8[];
extern float lbl_8055B1F0;
extern float lbl_8055B1F4;
extern void *lbl_805578A0;
extern char lbl_805578A4[];
extern void OSReport(const char *fmt, ...);
extern void *fn_800733DC(int, void *);
extern void fn_8007FD28(void);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007FD9C(void *);
extern void *fn_80073314(char *, void *);
extern void fn_8007FEF4(void *, void *);
