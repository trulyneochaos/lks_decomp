// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_801C3FA4(void *);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void fn_8018F410();
extern "C" void dtor_80137ED8();
extern "C" void fn_80391594(void *);
extern "C" void fn_80391638(void *);
extern "C" void fn_801C3FFC(void *, void *, int);
extern "C" void fn_803C7660(int, int, int);
extern "C" char lbl_804A5CD8;
extern "C" void *lbl_80557968;
#pragma cplusplus on
extern "C" void fn_803C7660(int, int, int);
#pragma cplusplus on
extern "C" void fn_801C7B28(void *heap)
{
    char *p = (char *)fn_800733DC(0x904, heap);
    if (p != 0) {
        fn_801C3FA4(p);
        *(void **)p = *(void **)lbl_804A5CD8;
        __construct_array(p + 0x28, (void *)fn_8018F410, (void *)dtor_80137ED8, 0x14, 0xa);
        fn_80391594(p + 0x8b4);
        *(int *)(p + 0x24) = 0;
        fn_80391638(p + 0x8b4);
        {
            void *e = (void *)0;
            {
                try {
                    throw;
                } catch (...) {
                    fn_8007347C(p, heap);
                    fn_803C7660(0, 0, 0);
                }
            }
            (void)e;
        }
    }
    lbl_80557968 = p;
    if (p != 0) {
        fn_801C3FFC(p, heap, 5);
    }
}
#pragma cplusplus reset
