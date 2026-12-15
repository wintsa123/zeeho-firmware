// 功能：检查缓存有效标志，值为 1 时返回缓存半字，否则返回 0。
// 名称：FUN_0801b63c
// 地址：0x801b63c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0801b63c(void)

{
  undefined2 uVar1;

  if (DAT_200012d8 == '\x01') {
    uVar1 = _DAT_200012d6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
