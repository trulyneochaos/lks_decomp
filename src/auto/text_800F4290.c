// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;

typedef struct {
    int x, y, z;
} Vec;

typedef struct {
    int id;
    int *names;
} DummyInfo;

extern void OSReport(const char *fmt, ...);
extern void *fn_800728E4(void *heap, int *block, int size, int flag);
extern void fn_800721F4(void *y, void *handle, void *v);
extern void fn_8009AD34(void *p);
extern void fn_8009AFAC(void *p, void *handle);
extern void fn_80102544(void *self, void *a, Vec *v, void *c, void *d);
extern void fn_80103390(void *self, void *other, void *p);
extern void fn_801048D8(void *a, void *b, void *c, void *d);
extern void fn_8010FCB0(void *p);
extern void fn_8010FCD0(void *dst, void *src, int n);
extern void fn_8010FED0(void *a, void *b, void *c, void *d);
extern void *fn_80104AC8(void *a, void *b, void *c, void *d);
extern void fn_80104BE4(void *a, void *b, void *c);
extern void fn_8010F790(void *p);
extern void *fn_800651A8(void);
extern void *fn_801BB5A8(void);
extern void fn_801BBA58(void *a, int b, int c);
extern int fn_801BB908(void *a, void *b, void *c, int d);
extern void fn_801BB9C0(void *a, int b, void *c, void *d, int e);
extern void *fn_801009C0(void *p);
extern int fn_8005FE94(int a);
extern int fn_80181F60(char *tbl, int id);
extern void fn_800FB748(void *obj, void *name, int flag);
extern void *fn_8005631C(void *mgr, int id);
extern void fn_800A371C(void *obj, void *name, int flag);
extern void fn_800F4FD0(void *a, void *b);
extern int fn_800F4EB0(void *self, int a, int c);
extern void fn_801046FC(void *p);
extern void fn_801047F0(void *p);
extern void *fn_800FB238(void *p);
extern void dtor_8004CD58(void);
extern void __destroy_arr(void *p, void *dtor, int sz, int n);
extern char lbl_80465228[];
extern char lbl_8055A058[];
extern char lbl_8055A05C[];
extern char lbl_8049C090[];
extern char lbl_8046513C[];
extern char lbl_80557568[];
