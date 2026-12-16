// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 *vtable;
    u16 a;
} K8023F5A0;
extern void fn_8023E790(u8 *self);
extern void fn_8023E110(u8 *self, u16 id, void *entry);
extern int fn_8008D868(int idx, u8 *p);
extern void fn_8008D7CC(int idx, int set, u8 *p);
extern int fn_802B5FC0(int self, int id);
extern void fn_80231C54(K8023F5A0 *k, u16 id);
extern u16 fn_80231CC0(K8023F5A0 *k);
extern u16 fn_80231CD8(K8023F5A0 *k);
extern void fn_8005FE94(int a);
extern void fn_80181F4C(u8 *p, int id, int flag);
extern int fn_8023F89C(u8 *self, u16 idx);
extern void fn_80240AE4(u8 *self, u16 id);
extern int lbl_804973C0;
extern void *memset(void *p, int c, unsigned long n);
