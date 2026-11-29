// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char* fn_8014799C(void);
extern float* fn_8020C5FC(char*, int);
extern void fn_8004BDB4(float*, const float*);
void fn_80147A38(int unused, int key, float* out)
{
    float* entry = fn_8020C5FC(fn_8014799C() + 0x58, key);
    if (entry != 0)
        fn_8004BDB4(out, entry + 1);
}
