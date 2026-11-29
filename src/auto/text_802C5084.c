// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802C511C(void);
extern char* fn_80059AB4(void);
extern void fn_802C3228(void);
extern void fn_80090110(char*, void (*)(void), void*);
void fn_802C5084(unsigned short id)
{
    if (fn_802C511C()) {
        unsigned short arg = id;
        fn_80090110(fn_80059AB4() + 0x1684, fn_802C3228, &arg);
    }
}
