// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5377c、FUN_ram_02e46f54、FUN_ram_02d47348、FUN_ram_02d2d006、FUN_ram_02e5f5ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e47248
// 地址：0x2e47248
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e47248(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];

  FUN_ram_02e5377c();
  FUN_ram_02e46f54();
  FUN_ram_02d47348();
  FUN_ram_02d2d006();
  do {
    FUN_ram_02e5f5ee(auStack_14);
    FUN_ram_02e54ac0();
    iVar1 = FUN_ram_02e5c3e4();
    if (iVar1 == 1) {
      FUN_ram_02e5c3d8(0);
      FUN_ram_02e4702c();
    }
    iVar1 = FUN_ram_02e5d134();
    if (iVar1 == 1) {
      FUN_ram_02e5d128(0);
      FUN_ram_02e4702c();
    }
    FUN_ram_02e4de98();
    iVar1 = FUN_ram_02e5e340(0x18);
    if (iVar1 == 0) {
      uVar2 = 10;
    }
    else {
      uVar2 = 1;
    }
    FUN_ram_02d1aff2(uVar2);
  } while( true );
}
