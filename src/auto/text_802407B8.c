// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Slot802407B8 {
    u32 count;
    u16 pad[2];
    u16 id;
    u16 state;
};

struct Obj802407B8 {
    u8 pad[0x1c4c];
    u8 qdb[0x67e4];
};

typedef struct {
    void *vtable;
    int value;
} SearchKey802407B8;

extern void *memset(void *, int, unsigned long);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern int fn_802B5D74(char *self, int id);
extern void fn_80231C54(void *key, u16 id);
extern u16 fn_80231CC0(void *key);
extern u16 fn_80231CD8(void *key);
extern void *fn_8005FE94(int);
extern void fn_80181F4C(void *p, int a, int b);
extern void fn_8008D7CC(int a, int b, void *p);
extern void OSReport(const char *fmt, ...);
extern char lbl_80477B08[];
extern char lbl_804973C0[];
