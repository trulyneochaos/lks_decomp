// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Tag { u8 a; u8 b; u16 c; } Tag;
extern signed char lbl_80472A88[];
extern char lbl_80472AC0[];
extern char lbl_804DF108[];
extern unsigned long strlen(const char *);
extern int sprintf(char *, const char *, ...);
#define VT(o, off) ((*(void ***)(o))[(off) / 4])
