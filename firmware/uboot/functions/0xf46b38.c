// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f49a40、FUN_00f4668c、FUN_00f19ce4，使用字符串 "Error mounting %s, return value: %d, %s "，根据条件分支处理。
// 名称：FUN_00f46b38
// 地址：0xf46b38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f46b38(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00f49a40();
  uVar1 = _DAT_00f999e4;
  if (iVar2 < 0) {
    uVar3 = FUN_00f4668c();
    FUN_00f19ce4("Error mounting %s, return value: %d, %s\n",param_1,uVar1,uVar3);
    return;
  }
  return;
}
