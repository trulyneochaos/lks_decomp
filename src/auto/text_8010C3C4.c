// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Node {
    int unk0;
    struct Node* prev;
    struct Node* next;
    float unk10;
    float unk14;
    u8 unk18;
    u8 pad19[3];
    struct Node* unk1c;
} Node;

typedef struct List {
    int unk0;
    Node* head;
} List;

typedef struct S80 {
    int unk0;
    Node* head;
    int unk8;
    u8 pad[0x74];
} S80;

typedef struct Self {
    int unk0;
    Node* head;
    int unk8;
    float unk10;
    u8 pad14[0x64];
    Node* unk78;
} Self;

extern char lbl_80465DE2[];

int fn_8010CF20(int* p);
int fn_8010CF28(Node* p);
float fn_8010B594(Node* a, Node* b);
float fn_8010CF30(Node* p);
int fn_8010C7E0(S80* s, Node* k);
Node* fn_8010C810(S80* s, Node* k);
void fn_8010B4B4(S80* s, Node* n);
void fn_8010BED0(S80* s);
void* fn_800733DC(int size, int a2, int a3);
void OSReport(const char* fmt, ...);

int fn_8010C3C4(S80* unk8, S80* s)
{
    Node* node;
    Node* n2;
    int n;
    int i;
    int j;
    List* list;
    float f31;
    int flag;
    Node* prev;
    Node* next;
    Node* nodes[128];

    i = 0;
    list = (List*)((char*)s + 0xc);
    node = (Node*)fn_8010CF20((int*)list);
    n2 = (Node*)fn_8010CF28((Node*)list);
    for (j = 0; j < (int)n2 && i < 0x80; j++) {
        nodes[i] = *(Node**)((char*)node + j * 4);
        i++;
    }
    if (*(Node**)((char*)list + 0x1c) != 0) {
        if (i < 0x80) {
            nodes[i] = *(Node**)(*(char**)((char*)list + 0x1c) + 0x10);
            i++;
        }
    }
    if (i >= 0x80) {
        OSReport(lbl_80465DE2 + 0x73, i);
        return 0;
    }
    for (n = 0; n < i; n++) {
        node = nodes[n];
        f31 = fn_8010B594(node, (Node*)*(int*)((char*)s + 0xc));
        f31 = f31 + fn_8010CF30(node) + *(float*)((char*)s + 0x10);
        if (fn_8010C7E0((S80*)((char*)unk8 + 0x80), (Node*)node)) {
            n2 = fn_8010C810((S80*)((char*)unk8 + 0x80), (Node*)node);
            if (f31 < *(float*)((char*)n2 + 0x10)) {
                *(int*)((char*)n2 + 0x18) = (int)s;
                *(float*)((char*)n2 + 0x10) = f31;
            }
            continue;
        }
        if (fn_8010C7E0((S80*)((char*)unk8 + 0x88), (Node*)node)) {
            n2 = fn_8010C810((S80*)((char*)unk8 + 0x88), (Node*)node);
            if (f31 < *(float*)((char*)n2 + 0x10)) {
                if (fn_8010C810((S80*)((char*)unk8 + 0x88), (Node*)node) != 0) {
                    prev = *(Node**)((char*)n2 + 4);
                    next = *(Node**)((char*)n2 + 8);
                    if (prev != 0)
                        *(Node**)((char*)prev + 8) = next;
                    if (next != 0)
                        *(Node**)((char*)next + 4) = prev;
                    *(int*)((char*)n2 + 4) = 0;
                    *(int*)((char*)n2 + 8) = 0;
                }
                *(int*)((char*)n2 + 0x18) = (int)s;
                *(float*)((char*)n2 + 0x10) = f31;
                fn_8010B4B4((S80*)((char*)unk8 + 0x80), n2);
            }
            continue;
        }
        flag = 1;
        if (node->unk18 == 2 && *(Node**)((char*)unk8 + 0x74) != node)
            flag = 0;
        n2 = (Node*)fn_800733DC(0x1c, (int)unk8, 0);
        if (n2 != 0) {
            fn_8010BED0((S80*)((char*)unk8 + 0));
        }
        if (n2 == 0) {
            return 1;
        }
        *(Node**)((char*)n2 + 0xc) = node;
        *(int*)((char*)n2 + 0x18) = (int)s;
        *(float*)((char*)n2 + 0x10) = f31;
        *(float*)((char*)n2 + 0x14) = fn_8010B594(node, (Node*)*(int*)((char*)unk8 + 0x74));
        if (flag)
            fn_8010B4B4((S80*)((char*)unk8 + 0x80), n2);
        else
            fn_8010B4B4((S80*)((char*)unk8 + 0x88), n2);
    }
    return 0;
}
