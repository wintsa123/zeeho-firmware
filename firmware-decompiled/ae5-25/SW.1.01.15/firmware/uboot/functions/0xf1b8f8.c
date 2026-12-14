// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40，操作全局量 DAT_00f979c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1b8f8
// 地址：0xf1b8f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f1b8f8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    for (puVar2 = _DAT_00f979c4; puVar2 != (undefined4 *)&DAT_00f979c4;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = FUN_00f57e40(puVar2 + -0xb,param_1);
      if (iVar1 == 0) {
        return puVar2 + -0xd;
      }
    }
  }
  return (undefined4 *)0x0;
}
