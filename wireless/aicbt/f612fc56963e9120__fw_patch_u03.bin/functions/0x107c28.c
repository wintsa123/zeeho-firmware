// 功能：把快照中的五个寄存器值写回原位置，并清除快照有效标志。
// 名称：FUN_00107c28
// 地址：0x107c28
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107c28(undefined4 *param_1)

{
  _DAT_40600108 = *param_1;
  _DAT_40620000 = param_1[1];
  _DAT_4062101c = param_1[2];
  _DAT_40621028 = param_1[3];
  _DAT_40620834 = param_1[4];
  DAT_0010e58b = 0;
  return;
}
