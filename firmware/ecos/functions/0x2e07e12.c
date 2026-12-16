// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e07ce8、FUN_ram_02d10b6c，使用字符串 "OGG FillSegTB, ip:%x, page_segs:%d "，并访问全局量 DAT_ram_02ea900c，根据条件分支处理。
// 名称：FUN_ram_02e07e12
// 地址：0x2e07e12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07e12(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
    FUN_ram_02e6869e("OGG FillSegTB, ip:%x, page_segs:%d \n",*(undefined4 *)(param_1 + 4),
                     *(undefined1 *)(iVar7 + 0x1a4));
  }
  iVar1 = FUN_ram_02e07ce8(param_1,*(undefined1 *)(iVar7 + 0x1a4));
  if (iVar1 == -1) {
    return 0;
  }
  pbVar9 = (byte *)(iVar7 + 0x34);
  if (*(int *)(unaff_gp + -0x1defc) == 0x42) {
    FUN_ram_02e6869e("page segs:%d\n",*(undefined1 *)(iVar7 + 0x1a4));
    for (pbVar8 = pbVar9; (int)pbVar8 - (int)pbVar9 < (int)(uint)*(byte *)(iVar7 + 0x1a4);
        pbVar8 = pbVar8 + 1) {
      FUN_ram_02e6869e(&DAT_ram_02ea900c,*pbVar8);
    }
    FUN_ram_02e6869e("\n");
  }
  if (*(int *)(iVar7 + *(int *)(iVar7 + 0xc88) * 0x150 + 0x21c) == *(int *)(iVar7 + 0x198)) {
    FUN_ram_02d10b6c(*(undefined4 *)(iVar7 + 0x1c0),0,0x3fc);
    if (*(int *)(iVar7 + 0x1b0) != 0) {
      piVar3 = *(int **)(iVar7 + 0x1c0);
      *piVar3 = *(int *)(iVar7 + 0x1b0);
      *(undefined4 *)(iVar7 + 0x1b0) = 0;
      if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
        FUN_ram_02e6869e("\t## from prev. page:%d\n",*piVar3);
      }
    }
    iVar1 = 0;
    pbVar8 = pbVar9;
    while (iVar4 = (int)pbVar8 - (int)pbVar9, iVar4 < (int)(uint)*(byte *)(iVar7 + 0x1a4)) {
      uVar5 = (uint)*pbVar8;
      pbVar8 = pbVar8 + 1;
      iVar10 = iVar1 * 4;
      if (uVar5 == 0xff) {
        piVar3 = (int *)(*(int *)(iVar7 + 0x1c0) + iVar10);
        iVar6 = *piVar3 + 0xff;
        *piVar3 = iVar6;
        if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
          FUN_ram_02e6869e("\t[%3d %3d] %3d %d segs:%d\n",iVar4,0xff,iVar1,iVar6,
                           *(undefined1 *)(iVar7 + 0x1a4));
        }
        *(undefined4 *)(iVar7 + 0x1b0) = *(undefined4 *)(*(int *)(iVar7 + 0x1c0) + iVar10);
      }
      else {
        piVar3 = (int *)(iVar10 + *(int *)(iVar7 + 0x1c0));
        iVar10 = *piVar3 + uVar5;
        *piVar3 = iVar10;
        if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
          FUN_ram_02e6869e("\t[%3d %3d] %3d %d segs:%d\n",iVar4,uVar5,iVar1,iVar10,
                           *(undefined1 *)(iVar7 + 0x1a4));
        }
        *(undefined4 *)(iVar7 + 0x1b0) = 0;
        iVar1 = iVar1 + 1;
      }
    }
    *(undefined1 *)(iVar7 + 0x1ac) = 0;
    *(char *)(iVar7 + 0x1ad) = (char)iVar1;
    pcVar2 = FUN_ram_02e0982c;
  }
  else {
    iVar1 = 0;
    for (pbVar8 = pbVar9; (int)pbVar8 - (int)pbVar9 < (int)(uint)*(byte *)(iVar7 + 0x1a4);
        pbVar8 = pbVar8 + 1) {
      iVar1 = iVar1 + (uint)*pbVar8;
    }
    *(int *)(iVar7 + 0x138) = iVar1;
    pcVar2 = FUN_ram_02e07bec;
  }
  *(code **)(iVar7 + 8) = pcVar2;
  return 1;
}
