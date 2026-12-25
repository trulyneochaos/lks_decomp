extern "C" {
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_8027CFD4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dt__Q44nw4r2ut6detail12LinkListImplFv(void* self, int flag);
void __dl__FPv(void* p);
void* fn_8027D014(void* self, int flag) {
    if (self != 0) {
        if (self != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8FB4[];
extern char lbl_804A8F90[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, int);
void RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(int *p, int x)
{
    int *loc[1];
    int *q = p + 1;
    if (x == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804A8FB4, 0x233, lbl_804A8F90);
    loc[0] = q;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(p, loc, x);
}
#pragma pop
#pragma push
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(void *a, void *b)
{
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8FB4, 0x233, lbl_804A8F90);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(a, b);
}
#pragma pop

}
