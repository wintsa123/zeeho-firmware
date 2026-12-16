// 功能：按 CAN 接收 FIFO 编号选取邮箱，提取标准帧标识、数据长度并拆出载荷字节。
// 名称：FUN_08033398
// 地址：0x8033398
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033398(int param_1,int param_2,byte *param_3)

{
  int iVar1;

  _DAT_2000e7c4 = 0;
  iVar1 = param_1 + param_2 * 0x10;
  *(uint *)(param_3 + 4) = *(uint *)(iVar1 + 0x1b0) >> 0x15;
  *param_3 = (byte)*(undefined4 *)(iVar1 + 0x1b4) & 0xf;
  param_3[8] = (byte)*(undefined4 *)(iVar1 + 0x1b8);
  param_3[9] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 8);
  param_3[10] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 0x10);
  param_3[0xb] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 0x18);
  param_3[0xc] = (byte)*(undefined4 *)(iVar1 + 0x1bc);
  param_3[0xd] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 8);
  param_3[0xe] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 0x10);
  param_3[0xf] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 0x18);
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  return;
}
