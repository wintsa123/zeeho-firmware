// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a594、FUN_00f4ac30、FUN_00f4aa24、FUN_00f4fc24、FUN_00f19ce4，使用字符串 "yaffs: Object %d chunk_id %d NAND mismatch ch…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f51e80
// 地址：0xf51e80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51e80(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int local_64;
  uint local_60;

  if ((param_1 != 0) && ((_DAT_00f999e0 & 0x50000) != 0)) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x30);
    FUN_00f4a594(uVar3,auStack_6c,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                 &local_70,auStack_6c);
    local_70 = local_70 + 1;
    if ((_DAT_00f999e0 & 0x20000) != 0) {
      for (uVar2 = 1; uVar2 <= local_70; uVar2 = uVar2 + 1) {
        iVar1 = FUN_00f4ac30(uVar3,param_1 + 0x68,uVar2);
        if ((((iVar1 != 0) && (iVar1 = FUN_00f4aa24(uVar3,iVar1,uVar2), iVar1 != 0)) &&
            ((FUN_00f4fc24(uVar3,iVar1,0,auStack_68), local_64 != iVar4 || (local_60 != uVar2)))) &&
           ((_DAT_00f999e0 & 0x10000) != 0)) {
          FUN_00f19ce4("yaffs: Object %d chunk_id %d NAND mismatch chunk %d tags (%d:%d)\n",iVar4,
                       uVar2,iVar1,local_64,local_60);
        }
      }
    }
  }
  return;
}
