// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da16bc、FUN_ram_02d9c45a、FUN_ram_02d9c428、FUN_ram_02d9ebb2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9ce74
// 地址：0x2d9ce74
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9ce74(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;

  FUN_ram_02da16bc();
  if (((_DAT_ram_9c00dc84 & 1) != 0) && (*(int *)(unaff_gp + -0x199c) == 0)) {
    iVar3 = 0;
    while( true ) {
      iVar5 = *(int *)(unaff_gp + -0x1a24 + iVar3 * 4);
      uVar2 = (undefined1)iVar3;
      if (iVar5 != 0) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == 4) {
        *(undefined1 *)(unaff_gp + -0x1e337) = uVar2;
        return;
      }
    }
    *(undefined1 *)(unaff_gp + -0x1e337) = uVar2;
    *(int *)(unaff_gp + -0x1a28) = iVar5;
    uVar4 = *(undefined4 *)(iVar5 + 0x1d4);
    uVar6 = *(uint *)(iVar5 + 0x38);
    *(undefined4 *)(unaff_gp + -0x1a30) = uVar4;
    *(undefined4 *)(unaff_gp + -0x1a34) = uVar4;
    if ((uVar6 >> 9 & 1) != 0) {
      FUN_ram_02d9c45a();
      FUN_ram_02d9c428(*(undefined1 *)(unaff_gp + -0x1e337));
      if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 0xa4) == 5) {
        bVar1 = *(byte *)(unaff_gp + -0x1e337);
        *(undefined4 *)(unaff_gp + 0x1c418 + (uint)bVar1 * 4) = 0;
        *(undefined4 *)(unaff_gp + 0x1c3e8 + (uint)bVar1 * 4) = 0;
        FUN_ram_02d9ebb2();
      }
      *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) =
           *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) & 0xfffffdff;
    }
  }
  return;
}
