// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f58d88、FUN_00f19ce4、FUN_00f0a0c4、FUN_00f57e6c、FUN_00f1a4a8，使用字符串 "%s start"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f1c758
// 地址：0xf1c758
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1c758(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auStack_120 [256];

  FUN_00f58d88(auStack_120,"%s start",param_1);
  FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
  iVar1 = FUN_00f0a0c4(auStack_120,0);
  if (iVar1 == 0) {
    uVar2 = FUN_00f57e6c(param_1,&DAT_00f5e86d,3);
    iVar1 = 1 - uVar2;
    if (1 < uVar2) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  iVar3 = FUN_00f1a4a8(0xc0);
  if (iVar3 == 0) {
    FUN_00f19ce4("bin_head malloc fail\n");
LAB_00f1c8e4:
    uVar10 = 0xffffffff;
  }
  else {
    iVar9 = 2;
    do {
      if (iVar1 == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = ":0";
        if (DAT_00f72c1c != '\0') {
          pcVar8 = ":auto";
        }
      }
      FUN_00f58d88(auStack_120,"fatload %s %d%s 0x%x %s %x",param_1,param_2,pcVar8,iVar3,
                   "GEMINI_PACK.BIN",0xc0);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      iVar4 = FUN_00f0a0c4(auStack_120,0);
    } while ((((iVar4 != 0) && (iVar1 != 0)) && (iVar4 = FUN_00f1c740(), iVar4 == 0)) &&
            (iVar9 = iVar9 + -1, iVar9 != 0));
    iVar9 = FUN_00f57e40(iVar3,"GEMINI");
    if (iVar9 == 0) {
      FUN_00f19ce4("PACK_BIN CHECK OK\n");
      uVar2 = *(uint *)(iVar3 + 0x10) >> 5;
      iVar9 = FUN_00f1a4a8(uVar2 << 5);
      if (iVar9 == 0) {
        FUN_00f19ce4("pack_head malloc fail\n");
        FUN_00f1a278(iVar3);
        goto LAB_00f1c8e4;
      }
      iVar4 = 2;
      do {
        if (iVar1 == 0) {
          pcVar8 = "";
        }
        else {
          pcVar8 = ":0";
          if (DAT_00f72c1c != '\0') {
            pcVar8 = ":auto";
          }
        }
        FUN_00f58d88(auStack_120,"fatload %s %d%s 0x%x %s %x %x",param_1,param_2,pcVar8,iVar9,
                     "GEMINI_PACK.BIN",*(undefined4 *)(iVar3 + 0x10),0xc0);
        FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
        iVar5 = FUN_00f0a0c4(auStack_120,0);
      } while (((iVar5 != 0) && (iVar1 != 0)) &&
              ((iVar5 = FUN_00f1c740(), iVar5 == 0 && (iVar4 = iVar4 + -1, iVar4 != 0))));
      FUN_00f58d88(auStack_120,"md %x",iVar9);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
      iVar1 = FUN_00f0a0c4(auStack_120,0);
      if (iVar1 != 0) {
        FUN_00f19ce4("%s fail\n",auStack_120);
      }
      uVar10 = 0;
      iVar1 = iVar9;
      for (uVar11 = 0; uVar11 != uVar2; uVar11 = uVar11 + 1) {
        uVar6 = FUN_00f1c6fc();
        FUN_00f1c6fc();
        uVar7 = FUN_00f57ed8();
        iVar4 = FUN_00f57e6c(iVar1,uVar6,uVar7);
        if (iVar4 == 0) {
          FUN_00f19ce4("compare success\n");
          uVar10 = *(undefined4 *)(iVar1 + 0x1c);
        }
        iVar1 = iVar1 + 0x20;
      }
      FUN_00f19ce4("offset %x\n",uVar10);
      FUN_00f22018(uVar10);
      FUN_00f1a278(iVar9);
      uVar10 = 0;
    }
    else {
      uVar10 = 0xffffffff;
      _DAT_00f979e4 = 0xffffffff;
      FUN_00f19ce4("PACK_BIN CHECK FAIL\n");
    }
    FUN_00f1a278(iVar3);
  }
  return uVar10;
}
