// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "stdio.h"

typedef struct {
    unsigned int id;
    unsigned int sub;
} Subst;

extern char *lbl_80473548[];
extern unsigned int lbl_805575D8;
extern unsigned int lbl_805575DC;
extern unsigned int lbl_80555040;

extern void OSReport(const char *, ...);
extern void fn_800AEE70(void);
extern int fn_800B4654(void *, int);
extern void fn_8011E74C(void);

int fn_801EA378(Subst *p)
{
    char buf[0x48];
    char buf2[0x10];
    int sub;
    void (*cb)(char *);

    if (p->id != 0)
        return 0;

    sub = p->sub;
    sprintf(buf2, "tfsVMStack:%s\n", (char *)&lbl_80473548[sub]);
    cb = (void (*)(char *))lbl_805575D8;
    if (cb != 0)
        cb(buf2);
    OSReport("Illegal substitution from '%s' to '%s'", buf2, buf2);
    OSReport((const char *)lbl_80555040);
    fn_800AEE70();
    if (fn_800B4654((void *)lbl_805575DC, sub) != 0)
        fn_8011E74C();
    return 1;
}
