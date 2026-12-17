// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>

typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    int *field0;
    char *field4;
    unsigned char state;
    char pad[3];
} Obj;

extern int lbl_8048EDB0[];
extern float lbl_804E6D80[];
extern char lbl_80557C68;
extern char lbl_80556DD8;
extern char lbl_804D846C[];
extern char lbl_8048EDFC[];
extern float lbl_8055E700, lbl_8055E704, lbl_8055E708, lbl_8055E70C, lbl_8055E710;
extern float lbl_8055E714, lbl_8055E718, lbl_8055E71C, lbl_8055E720, lbl_8055E724;
extern float lbl_8055E728, lbl_8055E72C, lbl_8055E730, lbl_8055E730, lbl_8055E730;
extern float lbl_8055E738;

extern int fn_80164D88();
extern int fn_80166CB8(void *, int);
extern int fn_80164BD8(void *, int, char *);
extern unsigned int fn_8012EDDC(void);
extern void fn_80164F58(void *, void *, char *);
extern int fn_80164EB8(void *, int);
extern void fn_8033FFE8(void *, int);
extern void fn_801ADB88(int, int, int, int);
extern void dtor_8005CB14(void *, int);
extern void __register_global_object(void *, void *, void *);
extern char *sprintf(char *, const char *, ...);
