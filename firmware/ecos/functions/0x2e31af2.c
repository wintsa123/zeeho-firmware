// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e31648、FUN_ram_02e316b4，操作全局量 LAB_ram_02e31b10，根据条件分支处理。
// 名称：FUN_ram_02e31af2
// 地址：0x2e31af2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31af2(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 0xc0;
      goto LAB_ram_02e31b10;
    }
    if (param_1 == 2) {
      uVar1 = 0x3ff;
      goto LAB_ram_02e31b10;
    }
  }
  uVar1 = 0;
LAB_ram_02e31b10:
  FUN_ram_02e31648();
  _DAT_ram_9c0001b0 = uVar1 | 0x3ff0000;
  FUN_ram_02e316b4();
  return;
}
