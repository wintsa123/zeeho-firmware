// 功能：登记存储作业完成，清零 0x200002ed，按状态选用默认值或 0x8031bc8 的作业结果。入口指针在 0x80554e4。
// 名称：FUN_08032994
// 地址：0x8032994
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08032994(void)

{
  DAT_200002ec = 1;
  DAT_200002ed = 0;
  if (_DAT_200002f0 == 0) {
    DAT_200002ee = 1;
  }
  else {
    DAT_200002ee = FUN_08031bc8();
  }
  return;
}
