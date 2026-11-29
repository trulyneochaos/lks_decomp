// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_800AEE70(void);
void fn_80181410(void* param, float* out);
int fn_801D08F8(void* param) {
    float local[3];
    unsigned char* p = (unsigned char*)fn_800AEE70();
    local[0] = *(float*)(p + 0x7864);
    local[1] = *(float*)(p + 0x7868);
    local[2] = *(float*)(p + 0x786c);
    fn_80181410(param, local);
    return 1;
}
