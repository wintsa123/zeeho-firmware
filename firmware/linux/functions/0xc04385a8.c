// 功能：初始化 tg_cfs_entry。
// 名称：init_tg_cfs_entry
// 地址：0xc04385a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_tg_cfs_entry(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  *(int *)(param_2 + 0x88) = param_2 + 0x88;
  *(int *)(param_2 + 0x50) = param_1;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(int *)(param_2 + 0x8c) = param_2 + 0x88;
  *(undefined4 **)(param_2 + 0x40) = &DAT_c0809868;
  *(int *)(*(int *)(param_1 + 0x6c) + param_4 * 4) = param_2;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + param_4 * 4) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    if (param_5 == 0) {
      param_3[0x12] = 0;
      param_3[0x14] = &DAT_c0809898;
    }
    else {
      param_3[0x14] = *(undefined4 *)(param_5 + 0x54);
      param_3[0x12] = *(int *)(param_5 + 0x48) + 1;
    }
    param_3[0x15] = param_2;
    param_3[0x13] = param_5;
    *param_3 = 0x400;
    param_3[1] = 0;
  }
  return;
}
