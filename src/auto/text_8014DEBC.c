// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014DD6C(void* self, short id);
extern int fn_8014DDA0(void* self, short id);
extern int fn_8014DDBC(void* self, short id);
extern int fn_8014DDD8(void* self, short id);
#pragma optimize_for_size on
int fn_8014DEBC(void* self, short id) {
    return (unsigned int)(fn_8014DDD8(self, id) + 1) >= 1;
}
