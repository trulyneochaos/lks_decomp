// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *p[4]; } NameTbl;
typedef struct { int a, b; } Arg;
typedef struct { char pad[0x2b4]; } Big;

extern NameTbl lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800C9A8C(void *self);
extern void fn_800C9C98(void *p, int val, unsigned int mode);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern int fn_803C7660(int, int, int);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern int fn_8008FBA8(void *a, void *b);
extern void dtor_800728BC(void *p, int flag);
extern void dtor_8023C924(void *p, int flag);
extern void dtor_801547FC(void *p, int flag);
extern void dtor_8007A154(void *p, int flag);
extern void dtor_800C9B88(void *p, int flag);
extern void dtor_800C9C08(void *p, int flag);
extern void __destroy_arr(void *p, void *dtor, int size, int count);
