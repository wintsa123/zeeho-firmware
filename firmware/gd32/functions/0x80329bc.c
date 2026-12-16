// 功能：登记存储作业结果，置位 0x200002ed，按状态选用默认值或 0x8031bc8 的返回值。
// 名称：FUN_080329bc
// 地址：0x80329bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080329bc(void)

{
  DAT_200002ec = 1;
  DAT_200002ed = 1;
  if (_DAT_200002f0 == 0) {
    DAT_200002ee = 1;
  }
  else {
    DAT_200002ee = FUN_08031bc8();
  }
  return;
}
