// text_8038920C.cpp: native C++ (pane unbind recursion).
typedef struct Node Node;
struct Node { void* vmt; Node* next; };

extern "C" {
void fn_8038920C(Node* self, void* a, int n);
void Panic__Q24nw4r2dbFPCciPCce(const char* f, int line, const char* file);
extern const char lbl_804B16F4[];
extern const char lbl_804B16D0[];
}

#pragma global_optimizer off
extern "C" void fn_8038920C(Node* self, void* a, int n) {
    Node* p;
    void** vmt = *(void***)self;

    (*(void (**)(Node*))(*(char**)self + 0x50))(self);
    if (n != 0) {
        for (p = self->next; p != (Node*)&self->next; p = p->next) {
            if (p == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B16F4, 0x23d, lbl_804B16D0);
            }
            (*(void (**)(Node*, void*, int))(*(char**)p + 0x48))(p, a, n);
        }
    }
}
