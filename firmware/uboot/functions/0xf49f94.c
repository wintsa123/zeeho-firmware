// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_00f49f94
// 地址：0xf49f94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f49f94(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar2 = 0;
  while( true ) {
    pbVar1 = (byte *)(param_1 + uVar3);
    uVar3 = uVar3 + 1;
    if ((*pbVar1 == 0) || (uVar3 == 0x7f)) break;
    uVar2 = (*pbVar1 & 0x1f) * (uVar3 & 0xffff) + uVar2 & 0xffff;
  }
  return uVar2;
}
