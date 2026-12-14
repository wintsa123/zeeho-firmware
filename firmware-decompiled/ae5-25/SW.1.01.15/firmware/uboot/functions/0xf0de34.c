// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，操作全局量 DAT_00f76830，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0de34
// 地址：0xf0de34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f0de34(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 != 0) {
    puVar2 = &DAT_00f76830;
    for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
      iVar1 = FUN_00f57e40(param_1,*puVar2);
      if (iVar1 == 0) {
        return puVar2;
      }
      puVar2 = puVar2 + 2;
    }
  }
  return (undefined4 *)0x0;
}
