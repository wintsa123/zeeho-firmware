// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e340、FUN_ram_02e6869e、FUN_ram_02e5fba4，使用字符串 "check CODE_BANK0 "，根据条件分支处理。
// 名称：FUN_ram_02e5fd28
// 地址：0x2e5fd28
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fd28(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_ram_02e5e340(0);
  FUN_ram_02e6869e("check CODE_BANK0\n");
  FUN_ram_02e5fba4(0,0);
  if (((uVar1 & 1) != 0) && (uVar2 = FUN_ram_02e5e340(0x50), uVar2 != 0)) {
    FUN_ram_02e6869e("check CODE_BANK1\n");
    FUN_ram_02e5fba4(uVar2 & 0xff,1);
  }
  if (((uVar1 & 2) != 0) && (uVar2 = FUN_ram_02e5e340(0x60), uVar2 != 0)) {
    FUN_ram_02e6869e("check CODE_BANK2\n");
    FUN_ram_02e5fba4(uVar2 & 0xff,2);
  }
  if (((uVar1 & 8) != 0) && (uVar2 = FUN_ram_02e5e340(0x70), uVar2 != 0)) {
    FUN_ram_02e6869e("check CODE_BANK3\n");
    FUN_ram_02e5fba4(uVar2 & 0xff,3);
  }
  if (((uVar1 >> 4 & 1) != 0) && (uVar1 = FUN_ram_02e5e340(0x40), uVar1 != 0)) {
    FUN_ram_02e6869e("check CODE_BANK4\n");
    FUN_ram_02e5fba4(uVar1 & 0xff,4);
  }
  FUN_ram_02e6869e("check CODE_BANK5\n");
  FUN_ram_02e5fba4(0x1c,5);
  return;
}
