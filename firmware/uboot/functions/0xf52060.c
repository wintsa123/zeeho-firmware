// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074、FUN_00f59294、FUN_00f46478、FUN_00f19ce4、FUN_00f4a5e4，使用字符串 ",marked as deleted"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00f52060
// 地址：0xf52060
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f52060(byte *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  undefined1 auStack_68 [72];

  if (((param_1 != (byte *)0x0) && (-1 < (int)((uint)param_1[1] << 0x1d))) &&
     (iVar4 = *(int *)(param_1 + 8), (_DAT_00f999e0 & 0x50000) != 0)) {
    iVar7 = *(int *)(iVar4 + 0xc);
    uVar5 = *(uint *)(param_1 + 0x28);
    bVar1 = false;
    if ((uVar5 < (uint)(*(int *)(iVar4 + 0xd0) * iVar7)) ||
       (bVar1 = uVar5 <= iVar7 * (*(int *)(iVar4 + 0xd4) + 1) - 1U, !bVar1)) {
      iVar6 = 1 - uVar5;
      bVar9 = false;
      if (1 < uVar5) {
        iVar6 = 0;
      }
    }
    else {
      uVar2 = FUN_00f59074(uVar5,iVar7);
      iVar6 = 1;
      FUN_00f59294(uVar5,iVar7);
      iVar7 = FUN_00f46478(iVar4,uVar2,extraout_r1);
      bVar9 = iVar7 != 0;
    }
    if ((((*param_1 & 8) == 0) && (bVar1 = (bool)((bVar9 ^ 1U) & bVar1), bVar1 || iVar6 != 1)) &&
       ((_DAT_00f999e0 & 0x10000) != 0)) {
      pcVar8 = (char *)0x0;
      if (bVar1) {
        pcVar8 = ",marked as deleted";
      }
      if (!bVar1) {
        pcVar8 = "";
      }
      pcVar3 = "";
      if (iVar6 == 0) {
        pcVar3 = ",out of range";
      }
      FUN_00f19ce4("yaffs: Obj %d has chunk_id %d %s %s\n",*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x28),pcVar3,pcVar8);
    }
    if ((bVar9) && ((_DAT_00f999e0 & 0x20000) != 0)) {
      uVar2 = FUN_00f4a5e4(iVar4);
      FUN_00f4fc24(iVar4,*(undefined4 *)(param_1 + 0x28),uVar2,auStack_68);
      FUN_00f51cb4(param_1,uVar2,auStack_68,1);
      FUN_00f4a674(iVar4,uVar2);
    }
    if (((*param_1 & 8) == 0) &&
       (((*(int *)(param_1 + 0x1c) == 0 || (*(int *)(*(int *)(param_1 + 0x1c) + 8) != iVar4)) &&
        ((_DAT_00f999e0 & 0x10000) != 0)))) {
      FUN_00f19ce4("yaffs: Obj %d has parent pointer %p which does not look like an object\n",
                   *(undefined4 *)(param_1 + 0x30));
    }
    if (((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(*(int *)(param_1 + 0x1c) + 100) != 3)) &&
       ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Obj %d\'s parent is not a directory (type %d)\n",
                   *(undefined4 *)(param_1 + 0x30));
    }
    switch(*(undefined4 *)(param_1 + 100)) {
    case 1:
      FUN_00f51e80(param_1);
      break;
    case 2:
    case 4:
    case 5:
      break;
    case 3:
      FUN_00f51f8c(param_1);
      break;
    default:
      if ((_DAT_00f999e0 & 0x10000) != 0) {
        FUN_00f19ce4("yaffs: Obj %d has illegaltype %d\n",*(undefined4 *)(param_1 + 0x30));
      }
    }
  }
  return;
}
