// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void fn_80090110(void *, void *, void *);
extern void fn_802C6140(void *, void *);
void fn_802C6298(short arg)
{
    short local;

    local = arg;
    fn_80090110((void *)(fn_80059AB4() + 0x1684), (void *)fn_802C6140, &local);
}
