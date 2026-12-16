// 功能：写入 pipe_buf。
// 名称：write_pipe_buf
// 地址：0xc04ad02c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void write_pipe_buf(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)(param_3 + 0x10);
  uStack_14 = *(undefined4 *)(param_3 + 0x14);
  __kernel_write(*(undefined4 *)(param_3 + 0xc),
                 (*param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2[1],
                 *(undefined4 *)(param_3 + 4),&uStack_18);
  return;
}
