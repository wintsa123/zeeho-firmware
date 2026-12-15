// 功能：输出 0x20007d18 开始的 10 字节数据，和 0x801e0ec 使用相同缓冲区。
// 名称：FUN_08014aec
// 地址：0x8014aec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014aec(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007d1c;
  *param_1 = _DAT_20007d18;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_20007d20;
  return 0;
}
