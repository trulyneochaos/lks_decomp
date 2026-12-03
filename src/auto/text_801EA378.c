// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "stdio.h"

typedef struct {
    unsigned int id;
    unsigned int sub;
} Subst;

extern Subst lbl_80473548[];
extern unsigned char lbl_805575D8;
extern unsigned char lbl_805575DC;
extern unsigned char lbl_80555040;

extern void OSReport(const char *, ...);
extern void fn_800AEE70(void);
extern int fn_800B4654(void *, int);
extern void fn_8011E74C(void);
