// ut_TextWriterBase_8045BA9C.cpp: native C++ translation unit.
// Static construction of the nw4r::ut text writer globals.

extern "C" {

extern char lbl_805585D0;
extern char lbl_805585D1;
extern int lbl_805585C8;
extern int lbl_805585CC;
extern char lbl_80554E68[];
extern char lbl_80554E74[];
extern void fn_80453988(void*);
extern void fn_80453998(void);
extern void fn_80453CF0(void*);
extern void fn_80453D00(void);
extern void __register_global_object(void*, void*, void*);

void fn_8045BA9C(void)
{
    if (lbl_805585D0 == 0) {
        fn_80453988(&lbl_805585C8);
        __register_global_object(&lbl_805585C8, (void *)fn_80453998, lbl_80554E68);
        lbl_805585D0 = 1;
    }
    if (lbl_805585D1 == 0) {
        fn_80453CF0(&lbl_805585CC);
        __register_global_object(&lbl_805585CC, (void *)fn_80453D00, lbl_80554E74);
        lbl_805585D1 = 1;
    }
}

}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_8045BA9C = (void*)fn_8045BA9C;
}
