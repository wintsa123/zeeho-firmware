// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19cc4、FUN_ram_02ddbe6c、FUN_ram_02e62222、FUN_ram_02e621f6、FUN_ram_02d19f98，使用字符串 "WatchdogClear"，根据条件分支处理。
// 名称：FUN_ram_02d15472
// 地址：0x2d15472
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d15472(void)

{
  int iVar1;

  FUN_ram_02d19cc4();
  FUN_ram_02ddbe6c();
  FUN_ram_02e62222();
  FUN_ram_02e621f6(0);
  iVar1 = FUN_ram_02d19f98("WatchdogClear");
  if (iVar1 != 0) {
    FUN_ram_02d1a0f2();
  }
  FUN_ram_02d295fa();
  FUN_ram_02d152c8();
  return;
}
