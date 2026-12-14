// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct Handle {
    void *p;
    unsigned char pad[0x14];
    float value;
} Handle;

extern int fn_80081F30(void **);
extern int fn_80090AD4(char *, char *);
extern void fn_80081EA0(Handle *);
extern unsigned long fn_80158654(void);
extern void fn_80159F00(unsigned int, int, char *, int, Handle *, int);
extern void dtor_80081EAC(Handle *, int);
