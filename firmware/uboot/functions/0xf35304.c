// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f054f0、FUN_00f19ce4、failed、FUN_00f05544，使用字符串 "Warning: TSET lock failed (sdRet=%d). Retry. "，包含循环遍历，返回处理结果。
// 名称：FUN_00f35304
// 地址：0xf35304
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f35304(uint param_1)

{
  int iVar1;
  uint uVar2;

  while (iVar1 = FUN_00f054f0(1), iVar1 != 0) {
    FUN_00f19ce4("Warning: TSET lock failed (sdRet=%d). Retry.\n");
  }
  uVar2 = *(uint *)((param_1 >> 5) * 4 + -0x63fffca0);
  FUN_00f05544(1);
  return uVar2 >> (param_1 & 0x1f) & 1;
}
