// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d40f46
// 地址：0x2d40f46
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d40f46(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if ((int)param_3 < 2) {
    return 1;
  }
  uVar5 = 0;
  uVar4 = 0;
  do {
    uVar3 = 0;
    iVar6 = 0;
    do {
      iVar2 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      uVar3 = uVar3 | *(uint *)(param_1 + iVar2);
    } while (iVar6 < (int)(param_2 / param_3));
    uVar1 = uVar5 & 0x1f;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 | (uint)(uVar3 != 0) << uVar1;
    param_1 = param_1 + (param_2 / param_3) * 4;
  } while (uVar5 != param_3);
  return uVar4;
}
