#include "stdio.h"
typedef struct {
    const char *names[4];
} TypeNames;

extern const TypeNames lbl_80473548;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char lbl_80473558[];
extern char lbl_804A668C[];
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void fn_80120CDC(void *, int);
int fn_801F034C(int *arg)
{
    int id;
    void *obj;

    if (arg[0] == 0) {
        id = arg[1];
    } else {
        char msg[64];
        TypeNames types = lbl_80473548;
        sprintf(msg, lbl_8049D6D8, types.names[arg[0]], types.names[0]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, msg);
        OSReport(lbl_8049D6C8, msg);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B4654(fn_800AEE70(), id);
    if (!obj) {
        OSReport(lbl_80473558 + 0x115, lbl_80473558 + 0x15d, lbl_804A668C, id);
        return 0;
    }
    fn_80120CDC(obj, 1);
    return 1;
}
