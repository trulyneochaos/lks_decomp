// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_805585D0;
extern char lbl_805585D1;
extern int lbl_805585C8;
extern int lbl_805585CC;
extern char lbl_80554E68[];
extern char lbl_80554E74[];
extern void fn_80453988(void *);
extern void fn_80453998(void);
extern void fn_80453CF0(void *);
extern void fn_80453D00(void);
extern void __register_global_object(void *, void *, void *);
void fn_8045BA9C(void) {
    if (lbl_805585D0 == 0) {
        fn_80453988(&lbl_805585C8);
        __register_global_object(&lbl_805585C8, fn_80453998, lbl_80554E68);
        lbl_805585D0 = 1;
    }
    if (lbl_805585D1 == 0) {
        fn_80453CF0(&lbl_805585CC);
        __register_global_object(&lbl_805585CC, fn_80453D00, lbl_80554E74);
        lbl_805585D1 = 1;
    }
}
