// 功能：实现 thunk_FUN_00f57bec：处理相关业务逻辑；调用 FUN_00f57b14，返回处理结果。
// 名称：thunk_FUN_00f57bec
// 地址：0xf57c00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint thunk_FUN_00f57bec(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_00f57b14(~param_1);
  return ~uVar1;
}
