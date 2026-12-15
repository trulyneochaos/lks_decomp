// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Entry Entry;
struct Entry {
    char pad[0x10];
    unsigned char pad10;
    char pad11[3];
    short id14;
    unsigned char flag16;
};

extern char lbl_80557800[];
extern unsigned char lbl_805577D0;
extern int lbl_805577D4;
extern short lbl_8055AA38;
extern char lbl_80557568[];

extern void *fn_8014E8EC(void *table, int id);
extern unsigned char fn_8014D0B8(void);
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *table, short id);
extern int fn_8014994C(void *p);
extern short fn_80149978(void *p, int i);
extern void fn_8014A394(Entry *e, int a, short b);
extern void fn_80148974(void *p);
extern void *fn_80056614(char *self, int id);
extern void fn_8004FEF0(void *p, int a);
extern void fn_80050160(void *p, int a);
extern int fn_80138E64(void);
