// 功能：清零 0x20009ae8 开始的五个状态槽中的指定项，越界不写入。
// 名称：FUN_0803c458
// 地址：0x803c458
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c458(uint param_1)

{
  if (param_1 < 5) {
    (&DAT_20009ae8)[param_1] = 0;
  }
  return;
}
