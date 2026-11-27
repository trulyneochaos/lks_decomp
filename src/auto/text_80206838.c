// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* a, void* b, int c);
float fn_80117EA4(void* p);
void* fn_80122A28(void* a, void* b, int c);
float fn_80117EA4(void* p);
int fn_80206838(void* a, void* b) {
    char* p = (char*)fn_80122A28(a, b, 2);
    float r;
    int flag;
    char* o;
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    r = fn_80117EA4(p);
    flag = *(int*)a == 3 && *(void**)((char*)a + 4) != 0;
    if (flag) {
        o = *(char**)((char*)a + 4);
        if (*(int*)o == 1) {
            *(float*)(o + 4) = r;
        }
    }
    return 1;
}
