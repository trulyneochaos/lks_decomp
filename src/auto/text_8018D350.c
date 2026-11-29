// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8016FEB0(void*);
extern void fn_8017FA20(void*);
extern void* fn_801811E4(void);
extern void fn_802295B8(void*, void*);
int fn_8018D350(void* p, int action)
{
    void* value;

    if (action != 1) {
        return 0;
    }
    value = fn_8016FEB0(p);
    fn_8017FA20(value);
    fn_802295B8(fn_801811E4(), value);
    return 1;
}
