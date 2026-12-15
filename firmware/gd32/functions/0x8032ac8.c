// 功能：操作码 6 或 7 分别选择读或写位图，清除指定块的待处理位，块号超过 63 时返回。
// 名称：FUN_08032ac8
// 地址：0x8032ac8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08032ac8(int param_1,uint param_2)

{
  if (0x3f < param_2) {
    return;
  }
  if (param_1 == 6) {
    _DAT_20007448 = _DAT_20007448 & ~(1 << (param_2 & 0xff));
    _DAT_2000744c = _DAT_2000744c & ~(1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff));
  }
  else if (param_1 == 7) {
    _DAT_20007450 = _DAT_20007450 & ~(1 << (param_2 & 0xff));
    _DAT_20007454 = _DAT_20007454 & ~(1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff));
  }
  return;
}
