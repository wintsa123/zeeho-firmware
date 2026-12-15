// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x4f676753。
// 名称：FUN_ram_02e08d8e
// 地址：0x2e08d8e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e08d8e(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  if (param_2 < 4) {
    return false;
  }
  iVar3 = 0;
  pbVar2 = param_1 + 4;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar3 = (uint)bVar1 + iVar3 * 0x100;
  } while (param_1 != pbVar2);
  return iVar3 == 0x4f676753;
}
