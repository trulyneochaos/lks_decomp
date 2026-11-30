// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80151418(char *dst, const char *src);
void fn_801449E4(char *self, const char *name) {
    fn_80151418(self + 0x1c, name);
}

extern int fn_80144CD0(char *);
extern int fn_80144D84(char *);
extern int fn_80144EA4(char *);
extern int fn_80144F68(char *);
extern int fn_80144FE4(char *);
extern int fn_80145254(char *);
extern int fn_80145398(char *);
extern int fn_80145500(char *);
extern int fn_80145A2C(char *);
extern int fn_801461C0(char *);
extern int fn_80146C18(char *);
extern int fn_80147324(char *);
extern int fn_80147710(char *);
int fn_801449EC(char *p)
{
    switch (*(int *)*(int **)(p + 4)) {
    case 0xcb: return fn_80144CD0(p);
    case 0xcc: return fn_80144D84(p);
    case 0xcd: return fn_80144EA4(p);
    case 0xce: return fn_80144F68(p);
    case 0xc9: return fn_80144FE4(p);
    case 0xcf: return fn_80145254(p);
    case 0xd0: return fn_80145398(p);
    case 0xd1: return fn_80145500(p);
    case 0xd2: return fn_80145A2C(p);
    case 0xd3:
    case 0xd5: return fn_801461C0(p);
    case 0xd4:
    case 0xd6: return fn_80146C18(p);
    case 0xda: return fn_80144FE4(p);
    case 0xdc: return fn_80144D84(p);
    case 0xdd: return fn_80144EA4(p);
    case 0xde: return fn_80144F68(p);
    case 0xdf: return fn_80144CD0(p);
    case 0xe1: return fn_80147324(p);
    case 0xe2: return fn_80147710(p);
    }
    return -1;
}

