// 功能：功能未能确认。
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
