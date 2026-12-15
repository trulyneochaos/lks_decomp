// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct Node8010E744 Node8010E744;
struct Node8010E744 {
    char pad0[8];
    Node8010E744 *next;
    short a;
    short b;
    short c;
    short d;
    unsigned char kind;
    char pad15[0x20 - 0x15];
    unsigned char count;
    char pad21[0x24 - 0x21];
    void *arr;
    char pad28[0x74 - 0x28];
    Node8010E744 *head;
    Node8010E744 *cur;
    unsigned short n;
    char pad7e[0x80 - 0x7e];
};

extern char lbl_80465EEC[];
extern void fn_80073208(void *);
extern int fn_8010C8F4(void *, void *, int);
extern void *fn_8007342C(unsigned int, void *);
extern void OSReport(const char *, ...);
void *memcpy(void *, const void *, unsigned long);
