// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8。
// 名称：FUN_00f33504
// 地址：0xf33504
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f33504(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00f1a4a8(0xc);
  _DAT_00f97ae0 = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}
