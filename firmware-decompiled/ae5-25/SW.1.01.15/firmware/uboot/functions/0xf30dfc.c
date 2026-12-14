// 功能：检查 protocol_frame.CMD 首字节的位 4 至 6，取值 0 或 1 时返回 1，其余值记录 check_CMD 错误并返回 0。
// 名称：FUN_00f30dfc
// 地址：0xf30dfc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f30dfc(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (*param_1 & 0x7f) >> 4;
  if (uVar1 < 2) {
    return 1;
  }
  FUN_00f33de8(DAT_00f30e34,DAT_00f30e30,0xe7,uVar1,param_4);
  return 0;
}
