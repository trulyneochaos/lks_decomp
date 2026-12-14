#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int id;
    unsigned int *ptr;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int sub;
    float value;
} Subst;

extern char *lbl_80473548[];
extern unsigned int lbl_805575D8;
extern unsigned int lbl_805575DC;
extern unsigned int lbl_80555040;
extern float lbl_8055BF74;

extern void OSReport(const char *, ...);
extern void fn_800AEE70(void);
extern void fn_800B0754(float, int *);extern void fn_801813B0(unsigned int *, int *);
extern int fn_8011E74C(void);

int fn_801ECA60(Subst *p, int kind, int *out)
{
    char buf[0x40];
    float f;
    unsigned int sub;
    unsigned int dst;
    unsigned int *ptr;
    void (*cb)(char *, char *);

    if (kind != 5)
        return 0;

    fn_801813B0(&p->sub, out);
    sub = p->sub;
    if (sub == 1) {
        f = p->value;
    } else {
        sprintf(buf, "Illegal substitution from '%s' to '%s'", (char *)lbl_80473548[0], (char *)lbl_80473548[sub]);
        cb = (void (*)(char *, char *))lbl_805575D8;
        if (cb != 0)
            cb((char *)lbl_805575DC, buf);
        OSReport("tfsVMStack:%s\n", buf);
        OSReport((char *)lbl_80555040);
        f = lbl_8055BF74;
        fn_800AEE70();
    }
    fn_800B0754(f, out);
    ptr = p->ptr;
    dst = 0;
    if (p->id == 3 && ptr != 0)
        dst = 1;
    if (dst)
        return 0;
    if (*ptr == 0)
        *ptr = 1;
    return 1;
}
