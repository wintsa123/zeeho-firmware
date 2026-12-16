// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c028、FUN_ram_02d10ba6、FUN_ram_02d10b50，使用字符串 "METADATA_BLOCK_PICTURE"，并访问全局量 LAB_ram_02e0c476，根据条件分支处理。
// 名称：FUN_ram_02e0c358
// 地址：0x2e0c358
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c358(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_34;

  if (*(int *)(param_1 + 0x80) == 0) {
    iVar1 = FUN_ram_02d1b476(0xa28);
    *(int *)(param_1 + 0x80) = iVar1;
    iVar5 = 0;
    if (iVar1 == 0) goto LAB_ram_02e0c476;
    FUN_ram_02d10b6c(iVar1,0,0xa28);
  }
  iVar1 = FUN_ram_02e6c028(param_2,0x3d,param_3);
  iVar9 = iVar1 - param_2;
  if (iVar9 == 0) {
    return 0;
  }
  iVar5 = (param_3 + param_2) - iVar1;
  iVar6 = iVar5 + -1;
  if (iVar6 == 0) {
    return 0;
  }
  iVar7 = iVar9 + 1;
  iVar2 = FUN_ram_02d1b476(iVar7);
  iVar5 = FUN_ram_02d1b476(iVar5);
  if ((iVar2 != 0) && (iVar3 = 0, iVar5 != 0)) {
    for (; iVar3 < iVar9; iVar3 = iVar3 + 1) {
      bVar4 = *(byte *)(param_2 + iVar3);
      if (bVar4 - 0x61 < 0x1a) {
        bVar4 = bVar4 - 0x20;
      }
      *(byte *)(iVar2 + iVar3) = bVar4;
    }
    *(undefined1 *)(iVar2 + iVar9) = 0;
    FUN_ram_02d10ba6(iVar5,iVar1 + 1,iVar6);
    *(undefined1 *)(iVar5 + iVar6) = 0;
    uVar8 = iVar7 + *(uint *)(param_1 + 0x88);
    *(uint *)(param_1 + 0x8c) =
         *(int *)(param_1 + 0x8c) + (iVar7 >> 0x1f) + (uint)(uVar8 < *(uint *)(param_1 + 0x88));
    *(uint *)(param_1 + 0x88) = uVar8;
    iVar1 = FUN_ram_02d10b50(iVar2,"METADATA_BLOCK_PICTURE");
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d1b476(iVar6);
      if (iVar1 != 0) {
        FUN_ram_02d10b6c(iVar1,0,iVar6);
        local_34 = FUN_ram_02e0bb30(iVar1,iVar5,iVar6);
        if (0 < local_34) {
          local_34 = FUN_ram_02e0c282(param_1,iVar1,&local_34);
        }
        FUN_ram_02d1b5be(iVar2);
        FUN_ram_02d1b5be(iVar5);
        iVar5 = iVar1;
        goto LAB_ram_02e0c476;
      }
    }
    else {
      FUN_ram_02e0c1be(*(undefined4 *)(param_1 + 0x80),iVar2,iVar5);
    }
  }
  FUN_ram_02d1b5be(iVar2);
LAB_ram_02e0c476:
  FUN_ram_02d1b5be(iVar5);
  return 0;
}
