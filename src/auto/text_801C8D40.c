// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void fn_801C8D40(int arg)
{
    switch (arg) {
    case 0:
        fn_8005FE94(0);
        fn_80060420();
        break;
    case 1:
        fn_8005FE94(0);
        fn_80060428();
        break;
    case 2:
        fn_802B3448(fn_802CC0A0() + 0x7c, 0);
        break;
    case 3:
        fn_802B3448(fn_802CC0A0() + 0x7c, 0);
        break;
    default:
        fn_8005FE94(0);
        fn_80060428();
        break;
    }
}
#pragma global_optimizer reset
