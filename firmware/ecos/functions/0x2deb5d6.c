// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea12a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02deb5d6
// 地址：0x2deb5d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb5d6(int param_1)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 0x244) = 1;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined4 *)(param_1 + 0x5e4) = 1;
  *(undefined4 *)(param_1 + 0x5e8) = 0;
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x600) = 0;
  *(undefined4 *)(param_1 + 0x5bc) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 1;
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  iVar1 = **(int **)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x5c8) = 0;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  *(undefined4 *)(param_1 + 0x5dc) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xaec) = 0;
  }
  *(undefined4 *)(param_1 + 0x4f0) = 1;
  *(undefined4 *)(param_1 + 0x4f4) = 1;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x538);
  do {
    *puVar2 = 0;
    puVar3 = puVar2 + 1;
    puVar2[0xf] = 0;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_1 + 0x574));
  *(undefined1 *)(param_1 + 0x439) = 1;
  *(undefined4 *)(param_1 + 0x698) = 0;
  *(undefined1 *)(param_1 + 0x43a) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined1 *)(param_1 + 0x360) = 0;
  *(undefined1 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0xb08) = 0;
  *(undefined4 *)(param_1 + 0xb04) = 0;
  *(undefined4 *)(param_1 + 0xb00) = 0;
  *(undefined1 *)(param_1 + 0x3c0) = 0;
  *(undefined1 *)(param_1 + 0x3c1) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  FUN_ram_02dea12a();
  return;
}
