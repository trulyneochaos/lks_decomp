// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80473058[4];
extern char lbl_8049B2BC[];
extern char lbl_8049B270[];

void fn_8008FDF4(int *p);
int fn_80059AB4(void);
unsigned int fn_8008FF40(void *list, int id, int *params);
int fn_8008FB58(void *list, unsigned int id);
void fn_8008FBA8(void *list, void *entry);
void fn_8010721C(void *p);
void *fn_80090740(void *p);
int fn_800DB380(void *p);
void fn_800DB7A8(char *obj, int a, int b);
void *fn_800733DC(unsigned long size, void *desc);
void fn_8007347C(void *p, void *desc);
void fn_803C7660(int a, int b, int c);
void *memcpy(void *dst, const void *src, unsigned long n);
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
void dtor_800728BC(void *p, int flag);
void dtor_80065484(void *p, int flag);
void __destroy_arr(void *block, void *dtor, int size, int n);
