// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、Id、s、FUN_00f58db0、FUN_00f57fa0，使用字符串 "yaffs: Chunk Id (%d:%d) invalid "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f46220
// 地址：0xf46220
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f46220(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack_8;

  puVar4 = &uStack_8;
  if ((((*(int *)(param_1 + 0xd0) <= param_2) && (param_2 <= *(int *)(param_1 + 0xd4))) &&
      (-1 < param_3)) && (param_3 < *(int *)(param_1 + 0xc))) {
    return;
  }
  uVar7 = (_DAT_00f999e0 & 0x40000000) == 0;
  uVar6 = 0;
  uStack_8 = param_4;
  if (!(bool)uVar7) {
    FUN_00f19ce4("yaffs: Chunk Id (%d:%d) invalid\n");
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x27,
               "yaffs_verify_chunk_bit_id");
  iVar5 = 0xf46284;
  uVar12 = FUN_00f58db0(&LAB_00f5e6e8_1);
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar2 = (uint)uVar12;
  bVar8 = false;
  bVar10 = (bool)uVar6;
  if ((bool)uVar7) {
    uVar1 = uVar2 >> 0x13 | uVar2 << 0xd;
    bVar10 = unaff_r9 < uVar1 || uVar1 - unaff_r9 < (uint)(byte)uVar6;
    unaff_r9 = uVar1 - (unaff_r9 + !(bool)uVar6);
    bVar8 = unaff_r9 == 0;
  }
  bVar9 = false;
  bVar11 = bVar10;
  if (bVar8) {
    uVar1 = iVar3 >> ((uint)&uStack_8 & 0xff);
    bVar11 = unaff_r6 < uVar1 || uVar1 - unaff_r6 < (uint)bVar10;
    bVar9 = uVar1 == unaff_r6 + !bVar10;
  }
  bVar8 = false;
  bVar10 = bVar11;
  if (bVar9) {
    uVar1 = unaff_r10 >> 0xd;
    bVar10 = unaff_r5 < uVar1 || uVar1 - unaff_r5 < (uint)bVar11;
    iVar5 = uVar1 - (unaff_r5 + !bVar11);
    bVar8 = iVar5 == 0;
  }
  bVar9 = false;
  bVar11 = bVar10;
  if (bVar8) {
    uVar1 = extraout_r2 >> ((uint)&uStack_8 & 0x1f) | extraout_r2 << 0x20 - ((uint)&uStack_8 & 0x1f)
    ;
    bVar11 = unaff_r6 < uVar1 || uVar1 - unaff_r6 < (uint)bVar10;
    bVar9 = uVar1 == unaff_r6 + !bVar10;
  }
  bVar8 = false;
  bVar10 = bVar11;
  if (bVar9) {
    uVar1 = (int)extraout_r2 >> 0xd;
    bVar10 = unaff_r5 < uVar1 || uVar1 - unaff_r5 < (uint)bVar11;
    puVar4 = (undefined4 *)(uVar1 - (unaff_r5 + !bVar11));
    bVar8 = uVar1 == unaff_r5 + !bVar11;
  }
  if (bVar8) {
    iVar5 = (unaff_r9 >> 0xd | unaff_r9 << 0x13) - (unaff_r5 + !bVar10);
  }
  *(int *)((int)puVar4 + -4) = iVar5;
  *(undefined4 *)((int)puVar4 + -8) = extraout_r3;
  iVar5 = *(int *)(uVar2 + 0xd0);
  if ((iVar3 < iVar5) || (*(int *)(uVar2 + 0xd4) < iVar3)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: BlockBits block %d is not valid\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x1a,"yaffs_block_bits")
    ;
    uVar12 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar5 = extraout_r3_00;
  }
  iVar3 = *(int *)((int)uVar12 + 0x124);
  FUN_00f57fa0(((int)((ulonglong)uVar12 >> 0x20) - iVar5) * iVar3 + *(int *)((int)uVar12 + 0x11c),0,
               iVar3,*(undefined4 *)((int)puVar4 + -8));
  return;
}
