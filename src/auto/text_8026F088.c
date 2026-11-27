// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800AEE70(void);
extern int fn_8016FEB0(void *p);
extern void fn_800B4F74(void* p, int a, int b);
int fn_8026F088(void* arg0, int arg1) {
    if (arg1 != 1) {
        return 0;
    }
    fn_800B4F74((void*)fn_800AEE70(), fn_8016FEB0(arg0), -1);
    return 1;
}
