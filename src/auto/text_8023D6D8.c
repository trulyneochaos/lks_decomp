// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* lbl_80557A70;
extern void* lbl_80557A6C;
extern void* lbl_805562BC;
extern void fn_8007D7C8(unsigned int* obj);
extern void fn_80078BC8(unsigned char* p, unsigned char v);
extern void fn_800780D4(unsigned int* obj, void* v);
extern void fn_800781B4(unsigned int* obj, void* a, void* b);

void fn_8023D6D8(void* a, void* b, void* c, void* d)
{
    unsigned int ctx[4];
    if (b != 0) {
        lbl_80557A70 = a;
        lbl_80557A6C = d;
        fn_8007D7C8(ctx);
        fn_80078BC8((unsigned char*)ctx, 1);
        fn_800780D4(ctx, lbl_805562BC);
        fn_800781B4(ctx, b, c);
    }
}
