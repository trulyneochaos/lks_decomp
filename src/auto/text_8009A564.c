// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct ObjA564 { char pad[0x50]; unsigned int flags; };

extern void* fn_800651A8(void);
extern void* fn_800684E8(void);
extern void* fn_801011B8(void*);
extern void* fn_8009A42C(void*);
extern char* fn_80083FF0(void*);
extern void fn_80084284(void*, float*);
extern int fn_80397C58(float*, float);
extern void fn_8009A02C(void*, void*);
int fn_8009A564(int* self, char* arg)
{
    float v[3];
    char* obj;
    char* node;
    char* entry;
    char* e;
    int flag;
    int r;

    fn_800651A8();
    entry = fn_800684E8();
    if (entry != 0) {
        if ((char*)entry + 0x5d8 != 0) {
            e = fn_801011B8((char*)entry + 0x5d8);
            if (e != 0) {
                self[1] = self[0];
                node = fn_8009A42C(self);
                if (node != 0) {
                    if ((*(int (**)(void*))(*(int*)node + 0xc))(node) != 0) {
                        obj = fn_80083FF0(node + 0x10);
                        if (node[0x54] == 0) {
                            flag = 0;
                        } else {
                            fn_80084284(node + 0x10, v);
                            if (fn_80397C58(v, 3.0f) != 0) {
                                flag = 0;
                            } else if (e != 0 && *(int*)(e + 0x4) == 0x2764 && 3.6f + *(float*)(arg + 0x48) < v[1]) {
                                flag = 0;
                            } else {
                                flag = 1;
                            }
                        }
                        if (flag) {
                            *(unsigned int*)(obj + 0x50) &= ~3;
                            node[0xc] = 1;
                            fn_8009A02C(node, arg);
                        } else {
                            *(unsigned int*)(obj + 0x50) |= 3;
                            node[0xc] = 0;
                        }
                    }
                }
                self[1] = 0;
            }
        }
    }
    return 1;
}
