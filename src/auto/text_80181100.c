// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Vec;

extern void fn_8004BDB4(float* dst, const float* src);
extern void fn_8018379C(void* a, void* b, float f);
extern unsigned long fn_80186BE4(void);
extern void fn_801870C8(float f, void* p);
extern float lbl_8055B0B0;
extern char lbl_804DE6B8[];
void fn_80181100(char* self, float f)
{
    float tmp[3];
    int v[3];
    int i;
    int* p;

    fn_8004BDB4((float*)(self + 0x1c), tmp);
    tmp[1] = f;
    tmp[0] = lbl_8055B0B0;
    tmp[2] = lbl_8055B0B0;
    fn_8004BDB4((float*)(self + 0x28), tmp);
    fn_8018379C(lbl_804DE6B8, self + 0x1c, *(float*)(self + 0x2c));
    fn_80186BE4();
    p = (int*)(self + 0x1c);
    for (i = 0; i < 3; i++) {
        v[i] = p[i];
    }
    fn_801870C8(*(float*)(self + 0x2c), v);
}
