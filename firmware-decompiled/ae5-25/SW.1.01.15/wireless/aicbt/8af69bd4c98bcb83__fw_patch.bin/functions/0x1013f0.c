// 功能：功能未能确认。
// 名称：FUN_001013f0
// 地址：0x1013f0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

uint FUN_001013f0(uint param_1,uint param_2)

{
  if (param_2 < (param_1 & 3)) {
    param_1 = param_1 + 3;
  }
  return (param_1 & 0xfffffffc) + param_2 & 0xfffffff;
}
