// text_803835B0.cpp: native C++ (group destructor).
extern "C" {
extern char lbl_804B1500[];
extern char lbl_804B129C[];
extern char lbl_804B1278[];
extern char lbl_804B15F0[];
extern char lbl_804B15CC[];
extern char mspAllocator__Q34nw4r3lyt6Layout[];
extern void Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(void*, void*);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void MEMFreeToAllocator(void*, void*);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void*, int);
extern void __dl__FPv(void*);
}

#pragma use_lmw_stmw on
extern "C" void* fn_803835B0(void* self, int param_2) {
    void** node;
    void** head;

    if (self == 0) {
        return self;
    }
    *(void**)self = lbl_804B1500;
    head = (void**)((char*)self + 0x10);
    node = (void**)head[0];
    while (node != head) {
        void* next = *node;
        void* it = node;
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((char*)self + 0xc, &it);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B129C, 0x23d, lbl_804B1278);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B15F0, 0x193, lbl_804B15CC);
        }
        if (node != 0) {
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, node);
        }
        node = (void**)next;
    }
    if ((char*)self + 0xc != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char*)self + 0xc, 0);
    }
    if (param_2 > 0) {
        __dl__FPv(self);
    }
    return self;
}
