// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x20];
    u16 unk_0x20;
    u16 unk_0x22;
} Slot;

typedef struct {
    u8 pad[0x24];
    Slot *slots;
    u8 pad2[0x1c4c - 0x28];
} Root;

typedef struct {
    void *vtable;
    void *value;
} SearchKey;

extern char lbl_804973C0[];
extern void fn_8023E110(void *qdb, int n, void *entry);
extern char fn_80231C54(SearchKey *key, u16 id);
extern int fn_80231CD8(SearchKey *key);
extern unsigned short fn_80231CC0(SearchKey *key);
extern void *fn_8005FE94(int);
extern void fn_80181F4C(char *tab, int id, int flag);
extern void fn_80241588(char *self, int a1, int a2);
extern char fn_802B5FA8(void *p, int id);
extern void *memset(void *dst, int val, unsigned long n);
