// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

extern unsigned long fn_800AEE70(void);
extern unsigned long fn_800ED600(void);
extern char *fn_800EDCF0(void *self, unsigned short id);
extern void *fn_8016FEB0(void **self);
extern int fn_80158654(void);
extern unsigned int fn_8015BDD0(char *s);
extern int fn_8015C358(int p, unsigned int i);
extern void fn_80231970(void **out, void *p, unsigned int idx);
extern unsigned short fn_802319AC(void *p);
extern unsigned int fn_80231B8C(void *p);
extern void fn_80230F20(char *p);
extern void fn_80230F38(char *p, unsigned short id);
extern void fn_80230FB4(char *p, char *data);
extern int fn_80231858(int *p);
extern char lbl_80471391[];

int fn_801B2CCC(void *self, int arg)
{
    char *handle;
    void *entry;
    char name[0x104];
    char tmp[0x10];
    char *s;
    char *p;
    unsigned int id;

    if (arg < 1) {
        return 0;
    }
    handle = fn_8016FEB0(self);
    entry = fn_800EDCF0((void *)fn_800AEE70(), (unsigned short)handle);
    if (entry == 0) {
        id = fn_802319AC(handle + 4);
        fn_80231970((void **)tmp, handle + 4, 0);
        fn_80231B8C(tmp);
        fn_80230F20(tmp);
        fn_80230F38(tmp, (unsigned short)id);
        fn_80230FB4(tmp, tmp);
        strcpy(name, (char *)fn_80231858((int *)tmp));
        s = name;
        for (;;) {
            p = strstr(s + 1, lbl_80471391 + 0xc9);
            if (p == 0) {
                break;
            }
            if (*p == '/') {
                s = p;
            }
        }
        p = strstr(s, lbl_80471391 + 0xcb);
        if (p != 0) {
            *p = 0;
            fn_80158654();
            id = fn_8015BDD0(s);
            fn_80158654();
            fn_8015C358((int)self, id);
        }
    }
    return 1;
}
