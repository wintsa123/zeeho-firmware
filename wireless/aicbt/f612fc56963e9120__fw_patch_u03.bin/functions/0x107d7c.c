// 功能：只接受首字节为 0 或 1 的请求，其他值以状态 0x12 回复，函数本身返回 0。
// 名称：FUN_00107d7c
// 地址：0x107d7c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107d7c(byte *param_1,undefined4 param_2)

{
  FUN_00106f88(param_2,-(1 < *param_1) & 0x12);
  return 0;
}
