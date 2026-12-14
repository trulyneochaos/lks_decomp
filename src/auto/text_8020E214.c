// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
} S8020E214;

extern void fn_80337004(void **);
extern unsigned int fn_80336DCC(void **, const char *);
extern int fn_80090AD4(const char *, const char *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
extern const char lbl_8049717D[];
extern const char lbl_80474914[];
extern int strcmp(const char *, const char *);
