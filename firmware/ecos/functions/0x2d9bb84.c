// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_ram_02d9bb84
// 地址：0x2d9bb84
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bb84(byte *param_1)

{
  bool bVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if ((uVar2 == 0x11) || (bVar1 = false, uVar2 == 0x19)) {
    bVar1 = param_1[1] - 0x20 < 0x10;
  }
  if ((uVar2 - 0x10 < 0x10) && ((param_1[1] & 0xffffffdf) - 0x40 < 0x10)) {
    bVar1 = true;
  }
  return bVar1;
}
