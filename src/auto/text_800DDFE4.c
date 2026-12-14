// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
#pragma cplusplus on
#include "Node8008FEC8.h"

struct List8008FEC8 { Node8008FEC8 *head; };

static Node8008FEC8 *search(List8008FEC8 *self, int id)
{
    Node8008FEC8 *node = self->head;

    while (node != 0) {
        Node8008FEC8 *next = node->next;
        if (id == node->v6()) return node;
        node = next;
    }
    return 0;
}
extern void* fn_8008FEC8(void* p, int id);
extern void fn_800DE114(void* p);
extern void fn_800DDF9C(void* p);
extern int fn_800733DC(int a, void* obj);
extern void fn_8007347C(void* arg, void* obj);
extern void fn_803C7660(int a, int b, int c);
extern void* memcpy(void* dst, const void* src, unsigned long n);
extern void fn_8008FBA8(void* p, void* x);
extern void* dtor_8004B6C8(void* self, int deleting);
void fn_800DDFE4(void)
{
    char* r28;
    char* r30;
    void* r29;
    char buf[0x98];
    int pad[16];

    r28 = (char*)fn_80059AB4() + 0x164c;
    if (fn_8008FEC8(r28, 0x2cc) != 0) {
        fn_800DE114(r28);
        return;
    }
    pad[0] = (int)buf;
    fn_800DDF9C(buf);
    if (*(unsigned char*)(r28 + 0x34) != 0) {
        r30 = r28 + 0x10;
        r29 = (void*)fn_800733DC(0x98, r30);
        if (r29 != 0) {
            pad[0] = (int)buf;
            fn_800DDF9C(buf);
            pad[0] = (int)buf;
            fn_8007347C(r29, r30);
        }
        fn_803C7660(0, 0, 0);
        pad[1] = 0;
        if (r29 != 0) {
            memcpy(r29, buf, 0x98);
            fn_8008FBA8(r28, r29);
        }
    }
    dtor_8004B6C8(buf, pad[1]);
}
