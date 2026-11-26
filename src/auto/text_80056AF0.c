// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80056B10(void* self, const char* msg, int mode);

void fn_80056AF0(void* self, const char* msg, int mode)
{
    if (mode)
        fn_80056B10(self, msg, 3);
    else
        fn_80056B10(self, msg, 1);
}

void fn_80056B08(void* self, const char* msg)
{
    fn_80056B10(self, msg, 0);
}
