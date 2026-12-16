// 功能：检查状态字节的位 0 和 3，任一置位则写入 9 并返回假，否则返回真。
// 名称：FUN_08013a94
// 地址：0x8013a94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08013a94(byte *param_1)

{
  bool bVar1;

  bVar1 = (*param_1 & 9) != 0;
  if (bVar1) {
    *param_1 = 9;
  }
  return !bVar1;
}
