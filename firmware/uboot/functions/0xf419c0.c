// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41968，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f419c0
// 地址：0xf419c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f419c0(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  iVar1 = FUN_00f41968();
  if (iVar1 != 0) {
    return (bool)3;
  }
  if (*(short *)(param_1 + 0x232) != -0x55ab) {
    return (bool)2;
  }
  if (((uint)*(byte *)(param_1 + 0x6c) << 0x10 | (uint)*(byte *)(param_1 + 0x6a) |
      (uint)*(byte *)(param_1 + 0x6b) << 8) == 0x544146) {
    return false;
  }
  return ((uint)*(byte *)(param_1 + 0x88) << 0x10 | (uint)*(byte *)(param_1 + 0x86) |
         (uint)*(byte *)(param_1 + 0x87) << 8) != 0x544146;
}
