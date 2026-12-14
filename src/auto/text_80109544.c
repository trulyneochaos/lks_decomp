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
extern void *fn_8007C188(void *);
extern char lbl_80554F24[];
extern char lbl_80555858[];
extern void *fn_80336F78(int *, int);
extern unsigned int fn_80337004(int *);
extern int fn_80090B34(char *, char *, int);
extern void fn_8007F5C0(void *, void *, void *);
extern char *strstr(const char *, const char *);
extern char *strcpy(char *, const char *);
extern int atoi(const char *);
extern void OSReport(const char *, ...);
extern char lbl_80554F24[];
extern char lbl_80555858[];
extern void *fn_80336F78(int *, int);
extern unsigned int fn_80337004(int *);
extern int fn_80090B34(char *, char *, int);
extern void fn_8007F5C0(void *, void *, void *);
extern char *strstr(const char *, const char *);
extern char *strcpy(char *, const char *);
extern int atoi(const char *);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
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
    int buf[2];
    int count = 0;
    int i;
    void *node;
    char *name;
    char *hit;

    fn_8007C188(buf);
    for (i = 0; (unsigned int)i < fn_80337004(buf); i++) {
        node = fn_80336F78(buf, i);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555858);
        }
        if (*(int *)((char *)node + 8) != 0)
            name = (char *)node + *(int *)((char *)node + 8);
        else
            name = 0;
        if (fn_80090B34(name, lbl_80465CA0, 4) != 0) {
            continue;
        }
        hit = strstr(name, lbl_80465CA0 + 5);
        strcpy(out->name, name);
        if (hit != 0) {
            out->mFuncCamID = atoi(hit + 5);
        }
        fn_8007F5C0(self, out->unk24, out);
        OSReport(lbl_80465CA0 + 0xb, name);
        OSReport(lbl_80465CA0 + 0x19, out->mFuncCamID);
        out++;
        count++;
    }
    return count;
}
