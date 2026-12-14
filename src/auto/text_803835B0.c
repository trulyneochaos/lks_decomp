// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1500[];
extern char lbl_804B129C[];
extern char lbl_804B1278[];
extern char lbl_804B15F0[];
extern char lbl_804B15CC[];
extern char mspAllocator__Q34nw4r3lyt6Layout[];
void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
void MEMFreeToAllocator(void *, void *);
void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
void __dl__FPv(void *);
void *fn_803835B0(void *self, int param_2)
{
    if (self != 0) {
        *(void **)self = lbl_804B1500;
        {
            char *node = *(char **)((char *)self + 0x10);
            char *head = (char *)self + 0x10;
            while (node != head) {
                char *next = *(char **)node;
                void *tmp = node;
                Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((char *)self + 0xc, &tmp);
                if (node == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804B15F0, 0x193, lbl_804B15CC);
                } else {
                    MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, node);
                }
                node = next;
            }
            if ((char *)self + 0xc != 0) {
                __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)self + 0xc, 0);
            }
        }
        if (param_2 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
