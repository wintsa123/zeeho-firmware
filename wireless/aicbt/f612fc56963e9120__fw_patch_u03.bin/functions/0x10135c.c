// 功能：以首参数低两位和指定相位比较，必要时进到下一组四个时点，返回按指定相位对齐的 28 位时点。
// 名称：FUN_0010135c
// 地址：0x10135c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

uint FUN_0010135c(uint param_1,uint param_2)

{
  if (param_2 < (param_1 & 3)) {
    param_1 = param_1 + 3;
  }
  return (param_1 & 0xfffffffc) + param_2 & 0xfffffff;
}
