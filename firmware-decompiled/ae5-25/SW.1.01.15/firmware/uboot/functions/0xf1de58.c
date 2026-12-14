// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1dc24、FUN_00f1de08、FUN_00f58e68、FUN_00f1dc74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f1de58
// 地址：0xf1de58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1de58(uint *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = _DAT_00f97a4c + 1;
  *param_1 = uVar6;
  uVar1 = FUN_00f1dc24();
  uVar2 = FUN_00f1de08();
  uVar3 = FUN_00f58e68(uVar1,uVar2);
  if (uVar3 <= uVar6) {
    *param_1 = 0;
  }
  iVar4 = FUN_00f1dc74();
  iVar5 = FUN_00f1de08();
  *param_2 = *param_1 * iVar5 + iVar4;
  return;
}
