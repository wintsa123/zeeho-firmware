// 功能：将十项油耗采样窗口前移一位，把新样本写到末尾。
// 名称：FUN_080319a4
// 地址：0x80319a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080319a4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006e10;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006e34);
  _DAT_20006e34 = param_1;
  return 0;
}
