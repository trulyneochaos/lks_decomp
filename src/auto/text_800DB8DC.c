// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void _savegpr_23(void);
extern void _restgpr_23(void);
extern void *fn_800651A8(void);
extern void fn_80108FEC(void *self, void *a, int b);
extern void *dtor_80065418(void *self, int flag);
extern char lbl_80498D28[];
extern char lbl_80498CD4[];
extern char lbl_80498D14[];
extern char lbl_80498CB4[];
extern char lbl_8049B76C[];
extern char lbl_80498114[];
extern char lbl_804995B0[];
extern char lbl_80497CE0[];

typedef struct Entry
{
    void **list;
    int count;
} Entry;

typedef struct Table
{
    Entry *entries;
} Table;

extern Table lbl_8049ADD8;
