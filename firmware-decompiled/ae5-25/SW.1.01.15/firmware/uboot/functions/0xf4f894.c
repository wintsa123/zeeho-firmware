// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5305c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4f894
// 地址：0xf4f894
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f4f894(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = *(int *)(param_1 + 0xda4);
  iVar5 = *(int *)(param_1 + 0xd4c);
  iVar3 = 0;
  iVar1 = 0;
  while (iVar3 < *(int *)(param_1 + 0x20)) {
    iVar4 = iVar3 * 0x1c;
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar4 + *(int *)(param_1 + 0xd90) + 0xc) != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  uVar6 = *(uint *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = FUN_00f5305c(param_1);
  uVar6 = (iVar4 * ~uVar6 + ((iVar5 + iVar2) - iVar1)) - *(int *)(param_1 + 0xc) * iVar3;
  return uVar6 & ~((int)uVar6 >> 0x1f);
}
