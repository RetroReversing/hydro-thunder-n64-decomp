typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} TaskRec;
void osCreateMesgQueue(void *, s32, s32);
s32 osSetEventMesg(s32, void *, void *);
extern u64 func_80252ED0[];
/* End of the rspboot microcode text (the SDK's rspbootTextEnd). The graphics microcode
   starts at the same address, but the original named it with its own symbol. */
extern u64 func_80252FA0[];
extern u64 D_80252FA0[];
extern u64 D_802674E0[];
extern s32 D_802BA508;
extern u64 D_802BFE00[];
extern s32 D_802C1864;
extern TaskRec D_802CB938[];
extern u64 D_802CBC70[];

void func_80209970(void) {
    s32 i;

    osCreateMesgQueue(&D_802BA508, (s32) &D_802C1864, 1);
    osSetEventMesg(9, &D_802BA508, 0);
    for (i = 0; i < 2; i++) {
        D_802CB938[i].type = 1;
        D_802CB938[i].flags = 0;
        D_802CB938[i].ucode_boot = func_80252ED0;
        D_802CB938[i].ucode_boot_size = (u32) func_80252FA0 - (u32) func_80252ED0;
        D_802CB938[i].ucode = D_80252FA0;
        D_802CB938[i].ucode_data = D_802674E0;
        D_802CB938[i].ucode_size = 0x1000;
        D_802CB938[i].ucode_data_size = 0x800;
        D_802CB938[i].dram_stack = 0;
        D_802CB938[i].dram_stack_size = 0;
        D_802CB938[i].output_buff = D_802CBC70;
        D_802CB938[i].output_buff_size = D_802CBC70 + 0xBF0;
        D_802CB938[i].yield_data_ptr = D_802BFE00;
        D_802CB938[i].yield_data_size = 0xC00;
        D_802CB938[i].data_size = 0;
    }
}
