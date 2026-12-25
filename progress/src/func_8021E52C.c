extern u32 cellCount;
extern void **cellTable;

typedef struct { s32 pad0[5]; s32 kind; f32 height; } Node_8021E52C;
typedef struct { char pad0[0x94]; f32 bottom; f32 top; f32 span; } Out_8021E52C;
typedef struct { Node_8021E52C *low; Node_8021E52C *high; char pad8[0x94]; Out_8021E52C *out; } Cell_8021E52C;

void func_8021E52C(void) {
    u32 i;
    Cell_8021E52C *c;
    c = (Cell_8021E52C *) cellTable;
    for (i = 0; i < cellCount; i++, c++) {
        Node_8021E52C *low = c->low;
        f32 bottom = low->height;
        s32 kind = low->kind;
        Out_8021E52C *out = c->out;
        Node_8021E52C *high = c->high;
        f32 top = high->height;
        if (kind == 1) {
            bottom = top;
        }
        out->bottom = bottom;
        out->top = top;
        out->span = top - bottom;
    }
}
