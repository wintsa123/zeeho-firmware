// 功能：初始化 special_inode。
// 名称：init_special_inode
// 地址：0xc04a2a50
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_special_inode(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = param_2 & 0xf000;
  *param_1 = (short)param_2;
  if (uVar1 == 0x2000) {
    *(undefined4 *)(param_1 + 0x16) = param_3;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d2988;
    return;
  }
  if (uVar1 == 0x6000) {
    *(undefined4 *)(param_1 + 0x16) = param_3;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d3644;
    return;
  }
  if (uVar1 == 0x1000) {
    *(undefined **)(param_1 + 0x5e) = &DAT_c06d2afc;
  }
  else if (uVar1 != 0xc000) {
    printk(&DAT_c0755bac,param_2,*(int *)(param_1 + 0xe) + 0x228,*(undefined4 *)(param_1 + 0x12));
    return;
  }
  return;
}
