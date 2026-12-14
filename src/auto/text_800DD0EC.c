// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern char lbl_80464944[];
extern void *fn_80056614(void *, int);
extern int fn_80247AA0(void *);
extern void fn_80247AD8(void *);
extern void fn_80156FA4(void *);
typedef struct VT800DD0EC { char pad[0x68]; void (*f)(void *, int, char *); } VT800DD0EC;
typedef struct Obj800DD0EC { VT800DD0EC *vt; } Obj800DD0EC;

void fn_800DD0EC(unsigned char *self) {
    if (self[0x4d] != 0) {
        void *o = fn_80056614(lbl_80557568, *(short *)(self + 0x28));
        if (o != 0) {
            void *v = *(void **)o;
            ((void (*)(void *, int, char *))(*(void **)((char *)v + 0x68)))(o, 0, lbl_80464944 + 0xf7);
        }
    }
    if (fn_80247AA0(self + 0x2c) != 0) {
        fn_80247AD8(self + 0x2c);
    }
    fn_80156FA4(self);
}
typedef struct {
    void **vt;
} Unk800DD0EC;
