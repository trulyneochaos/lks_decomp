// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802B9BF0(void *);
extern unsigned long fn_80059AB4(void);
extern void fn_802C94A4(void *, float);
extern const float lbl_8055C720;
void fn_80225044(void *object)
{
    char *bytes = object;

    fn_802B9BF0(bytes + 0x154);
    fn_802B9BF0(bytes + 0x278);
    fn_802C94A4((char *)fn_80059AB4() + 0x28f8, lbl_8055C720);
}
