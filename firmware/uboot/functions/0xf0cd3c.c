// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8，使用字符串 "HUSH_VERSION"，并访问全局量 DAT_00f61cd0，根据条件分支处理。
// 名称：FUN_00f0cd3c
// 地址：0xf0cd3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0cd3c(void)

{
  undefined4 *puVar1;

  if (_DAT_00f831d8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00f1a4a8(0x14);
    _DAT_00f831d8 = puVar1;
    *puVar1 = "HUSH_VERSION";
    puVar1[4] = 0;
    puVar1[1] = &DAT_00f61cd0;
    puVar1[2] = 0;
    puVar1[3] = 1;
  }
  return 0;
}
