// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff。
// 名称：FUN_00f4ac30
// 地址：0xf4ac30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4ac30(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  if ((8 < uVar3) || (0xfffffff < param_3)) {
    return 0;
  }
  iVar4 = 0;
  for (uVar2 = param_3 >> 4; uVar2 != 0; uVar2 = uVar2 >> 3) {
    iVar4 = iVar4 + 1;
  }
  if ((int)uVar3 < iVar4) {
    return 0;
  }
  iVar4 = uVar3 * 3;
  while( true ) {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = uVar3;
    }
    if ((iVar1 == 0 || uVar3 == 0) || (int)uVar2 < 0) break;
    uVar3 = uVar3 - 1;
    iVar1 = *(int *)(iVar1 + (param_3 >> (iVar4 + 1U & 0xff) & 7) * 4);
    iVar4 = iVar4 + -3;
  }
  return iVar1;
}
