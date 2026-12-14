// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4ee58
// 地址：0xf4ee58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4ee58(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = 0;
  pbVar3 = *(byte **)(param_1 + 0x14);
  while( true ) {
    iVar1 = iVar2 - ((int)((*param_1 ^ 4) << 0x1d) >> 0x1f);
    iVar2 = iVar2 + 1;
    if (pbVar3 == param_1 + 0x14) break;
    pbVar3 = *(byte **)pbVar3;
  }
  return iVar1;
}
