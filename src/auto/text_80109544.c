// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char name[0x20];
    int mFuncCamID;
    unsigned char unk24[0xc];
} Out80109544;

extern char lbl_80465CA0[];
extern char lbl_80497225[];
extern char lbl_8049723F[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_8007C188(void *);
extern void *fn_80336F78(int *, int);
extern unsigned int fn_80337004(int *);
extern int fn_80090B34(char *, char *, int);
extern void fn_8007F5C0(void *, void *, void *);
extern char *strstr(const char *, const char *);
extern char *strcpy(char *, const char *);
extern int atoi(const char *);
extern void OSReport(const char *, ...);
int fn_80109544(void *self, Out80109544 *out)
{
    int unk;
    int count = 0;
    int i;
    char *node;
    char *hit;

    fn_8007C188(&unk);
    for (i = 0; (unsigned int)i < fn_80337004(&unk), 0; ) { }
    return count;
}
