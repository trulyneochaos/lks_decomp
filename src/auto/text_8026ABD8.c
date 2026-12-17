// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0();
int GXSetZMode();
int fn_802E872C();
int fn_8018A8A4();
int fn_8018A8E4();
int GXSetLineWidth();
int fn_800D7368();
int fn_800AEE70();
int fn_8026B194();
int fn_80164260();
int fn_80059E4C();
int fn_80095E60();
int fn_800596B4();
float * fn_801675B8();
int PSMTXConcat();
int GXSetCurrentMtx();
int GXLoadPosMtxImm();
int fn_8018776C();
int fn_80187940();
int fn_80187BDC();
int fn_80187F18();
int fn_80187F1C();
int fn_801882D8();
int fn_80188610();
int fn_8018877C();
int fn_801888E8();
int fn_80188A54();
int fn_80188BC0();
int fn_80188D54();
int fn_80188EE8();
int fn_80189054();
int fn_8018988C();
int fn_80189BF8();
int fn_80189F64();
float fn_8016F998();
void fn_8018A4E8(int, float, unsigned char, unsigned char, unsigned char, unsigned char);
void fn_8018A2D0(int, float, unsigned char, unsigned char, unsigned char, unsigned char);
#pragma use_lmw_stmw on
int fn_8026ABD8(char *args)
{
    unsigned mode = fn_8016FEB0(args);
    float result[12], view[12], model[12];
    GXSetZMode(1, 3, 0);
    fn_802E872C();
    fn_8018A8A4();
    fn_8018A8E4();
    GXSetLineWidth(18, 0);
    fn_800D7368(result);
    fn_800D7368(view);
    fn_80164260(model, fn_8026B194(fn_800AEE70()));
    fn_800596B4(fn_80095E60(fn_80059E4C()), view);
    PSMTXConcat(fn_801675B8(view), fn_801675B8(model), fn_801675B8(result));
    GXSetCurrentMtx(0);
    GXLoadPosMtxImm(fn_801675B8(result), 0);
    switch (mode) {
    case 0:
        fn_8018776C();
        break;
    case 1:
        fn_80187940(8, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 2:
        fn_80187BDC(8, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 3:
        fn_80187F18();
        break;
    case 4:
        fn_80187F1C((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 5:
        fn_801882D8((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 6:
        fn_80188610((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 7:
        fn_8018877C((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 8:
        fn_801888E8((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 9:
        fn_80188A54((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 10:
        fn_80188BC0((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 11:
        fn_80188D54((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 12:
        fn_80188EE8((unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 13:
        fn_80189054(32, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 14:
        fn_8018988C(32, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 15:
        fn_80189BF8(32, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 16:
        fn_80189F64(32, (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 17:
        fn_8018A4E8(32, fn_8016F998(args + 40), (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    case 18:
        fn_8018A2D0(32, fn_8016F998(args + 40), (unsigned char)fn_8016FEB0(args + 8),
            (unsigned char)fn_8016FEB0(args + 16),
            (unsigned char)fn_8016FEB0(args + 24),
            (unsigned char)fn_8016FEB0(args + 32));
        break;
    }
    return 1;
}
