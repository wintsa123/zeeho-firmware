// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0b0b4。
// 名称：FUN_00f0b0d4
// 地址：0xf0b0d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b0d4(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00f0b0b4(0x14);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  return;
}
