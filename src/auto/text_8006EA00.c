// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006EA2C(void);
extern void* fn_8006DF44(void*);
extern void* fn_8006DE8C(void*, void*);
extern void fn_8006E890(void);

void* fn_8006EA00(void* unused, void* p, int flag)
{
    if (p != 0) {
        if (flag != 0)
            return fn_8006DF44(p);
        return fn_8006DE8C(p, fn_8006E890);
    }
    return p;
}

void fn_8006EA28(void)
{
    fn_8006EA2C();
}
