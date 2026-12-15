#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8010E970(int* p);
extern void fn_8010E9A4(int* p, int* x);
extern int fn_8010DBF0(int self, int a, int* out, unsigned int n);

extern int fn_8010C8F4(void* a, void* b, int c);
extern int fn_800733DC(int a, void* obj);
extern void fn_8007347C(void* a, void* obj);
extern void fn_803C7660(int a, int b, int c);
void fn_8010AD04(char* self)
{
    int i, j, k;
    char* ent;
    char* other;
    void* arr[16];
    int n;

    ((void (*)(char*)) (*(void***) (self + 0x28))[5])(self + 8);

    for (i = 0; i < *(unsigned int*) self; i++) {
        ent = *(char**) (self + 4) + i * 0x140;
        if (*(int*) (ent + 0x14) == 0)
            continue;
        for (j = 0; j < *(unsigned int*) self; j++) {
            if (i == j)
                continue;
            other = *(char**) (self + 4) + j * 0x140;
            if (!fn_8010C8F4(ent, other, 0))
                continue;
            {
                unsigned short c = *(unsigned short*) (ent + 0x7c);
                *(unsigned short*) (ent + 0x7c) = c + 1;
                *(char**) (ent + 0x80 + c * 0xc) = other;
            }
            *(int*) (ent + 0x78) = *(int*) (ent + 0x74);
            {
                int node = *(int*) (ent + 0x78);
                if (node == 0)
                    node = 0;
                else
                    *(int*) (ent + 0x78) = *(int*) (node + 8);
                if (node == 0)
                    continue;
                if (!fn_8010C8F4(ent, other, 0))
                    continue;
                n = fn_8010DBF0((int) ent, (int) other, (int*) arr, 16);
                for (k = 0; k < n; k++) {
                    char* item = arr[k];
                    if (*(unsigned char*) (item + 0x14) == 1)
                        continue;
                    {
                        void* a = (void*) fn_800733DC(0x14, self + 8);
                        if (a != 0)
                            fn_8010E970(a);
                        fn_8007347C(a, self + 8);
                        fn_803C7660(0, 0, 0);
                        *(int*) ((char*) a + 0xc) = node;
                        *(int*) ((char*) a + 0x10) = (int) item;
                        fn_8010E9A4((int*) (ent + 0x80 + (*(unsigned short*) (ent + 0x7c) - 1) * 0xc), a);
                        *(int*) (node + 0x1c) = (int) a;
                    }
                }
            }
        }
        *(int*) (ent + 0x78) = 0;
    }
}
