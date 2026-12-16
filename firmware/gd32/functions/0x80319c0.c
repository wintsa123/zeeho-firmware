// 功能：将百项电耗采样窗口前移一位，把新样本写到末尾。
// 名称：FUN_080319c0
// 地址：0x80319c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080319c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006e48;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006fd4);
  _DAT_20006fd4 = param_1;
  return 0;
}
