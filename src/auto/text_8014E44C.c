// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014E44C(void* arg0, int val) {
    *(int*)((char*)*(void**)((char*)arg0 + 0xe8) + 0x198) = val;
}

int fn_8014E458(void* arg0) {
    return *(int*)((char*)*(void**)((char*)arg0 + 0xe8) + 0x198);
}

void fn_8014E464(void* arg0, int val) {
    *(int*)((char*)*(void**)((char*)arg0 + 0xe8) + 0x19c) = val;
}

int fn_8014E470(void* arg0) {
    return *(int*)((char*)*(void**)((char*)arg0 + 0xe8) + 0x19c);
}

void fn_8014E47C(char *p, short v)
{
    *(short *)(*(char **)(p + 0xe8) + 0x1a0) = v;
}

int fn_8014E488(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x1a0);
}

