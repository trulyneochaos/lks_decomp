// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_8008B3B8(void);
typedef char *(*FnQ)(char *, char *, int, int);
typedef FnQ *FnQPtr;
typedef char *(*FnR)(char *, char *);
typedef FnR *FnRPtr;
typedef void (*FnS)(char *, int);
typedef FnS *FnSPtr;
typedef void (*FnT)(char *);
typedef FnT *FnTPtr;
char *zztest(char *self)
{
    char *o = (char *)fn_8008B3B8();
    o = (*(FnQPtr)(*(char **)(o + 0)))(o, 0, -1, 0x40);
    return o;
}
char *zztest4(char *self)
{
    char *o = (char *)fn_8008B3B8();
    o = (*(FnRPtr)(*(char **)(o + 0xa4)))(o + 0xa4, o + 0x5000);
    (*(FnTPtr)(*(char **)(o + 0x4c)))(o + 0x4c);
    (*(FnSPtr)(*(char **)(o + 0x4c)))(o + 0x4c, 0);
    return o;
}
