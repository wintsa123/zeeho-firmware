// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f57e6c，操作全局量 DAT_00f5b950，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f341cc
// 地址：0xf341cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f341cc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;

  if (param_1 != 0) {
    puVar2 = &DAT_00f5b950;
    while (iVar3 = puVar2[-2], iVar3 != 0) {
      pcVar4 = (code *)puVar2[-1];
      uVar1 = FUN_00f57ed8(iVar3);
      puVar2 = puVar2 + 2;
      iVar3 = FUN_00f57e6c(param_1,iVar3,uVar1);
      if (iVar3 == 0) {
        uVar1 = (*pcVar4)(param_2);
        return uVar1;
      }
    }
  }
  return 0;
}
