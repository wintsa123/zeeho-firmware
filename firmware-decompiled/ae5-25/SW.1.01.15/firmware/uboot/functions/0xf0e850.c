// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f1a4a8、FUN_00f19c9c、malloc、FUN_00f19820、FUN_00f1a278，使用字符串 "Can\'t allocate buffers for environment "，并访问全局量 LAB_00f0eaec，根据条件分支处理。
// 名称：FUN_00f0e850
// 地址：0xf0e850
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0e850(void)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  int unaff_r9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uint local_24;

  local_24 = 0;
  piVar4 = (int *)FUN_00f1a4a8(0x10004);
  piVar5 = (int *)FUN_00f1a4a8(0x10004);
  if (piVar4 == (int *)0x0 || piVar5 == (int *)0x0) {
    FUN_00f19c9c("Can\'t allocate buffers for environment\n");
    pcVar6 = "!malloc() failed";
LAB_00f0eaec:
    FUN_00f19820(pcVar6);
LAB_00f0ebd4:
    FUN_00f1a278(piVar4);
    FUN_00f1a278(piVar5);
    FUN_00f19ce4("done!\n");
    return;
  }
  FUN_00f19ce4("Scanning for env...");
  if ((_DAT_9e839600 == 0x52444842) && (_DAT_9e8396f8 == 0x444e4548)) {
    lVar12 = FUN_00f59d50(_DAT_9e839640,_DAT_9e839644,_DAT_00f97f88,0);
    iVar7 = (int)((ulonglong)lVar12 >> 0x20);
    FUN_00f19ce4("hint(%lld)..",iVar7,(uint)lVar12,iVar7);
    lVar2 = lVar12;
    if (iVar7 == 0 && (uint)lVar12 < 0x65) goto LAB_00f0e920;
  }
  lVar12 = -1;
  FUN_00f19ce4("no hint..");
  lVar2 = 0;
LAB_00f0e920:
  do {
    if (lVar2 == 0x65) {
      lVar2 = -1;
      bVar10 = true;
      lVar3 = 0x65;
      goto LAB_00f0e9cc;
    }
    while( true ) {
      iVar7 = FUN_00f0e4dc(_DAT_00f97f88 * (int)lVar2,piVar4,&local_24);
      if ((iVar7 != 0) || (*piVar4 != -0x5310113)) break;
      lVar2 = lVar2 + (ulonglong)local_24;
      lVar3 = lVar2 + 1;
      bVar10 = false;
LAB_00f0e9cc:
      while( true ) {
        local_38 = (undefined4)lVar2;
        if ((int)(uint)((uint)lVar3 < 0x65) <= (int)((ulonglong)lVar3 >> 0x20)) break;
        local_24 = 0;
        iVar7 = FUN_00f0e4dc(_DAT_00f97f88 * (uint)lVar3,piVar5,&local_24);
        if ((iVar7 == 0) && (*piVar5 == -0x5310113)) {
          lVar3 = lVar3 + (ulonglong)local_24;
          bVar11 = false;
          goto LAB_00f0ea14;
        }
        lVar3 = lVar3 + 1;
      }
      bVar11 = true;
      lVar3 = -1;
LAB_00f0ea14:
      local_40 = (undefined4)lVar3;
      FUN_00f19ce4("env=%d env_redund=%d\n",local_38,local_40);
      if (lVar12 == -1) {
        if (!bVar10) goto LAB_00f0ea94;
        bVar10 = false;
LAB_00f0eab4:
        if (bVar11) {
          bVar11 = false;
        }
        else {
          iVar7 = FUN_00f57bec(0,piVar5 + 2,0xfffc);
          bVar11 = iVar7 == piVar5[1];
        }
        if (!bVar11 && !bVar10) {
          pcVar6 = "!bad CRC";
          goto LAB_00f0eaec;
        }
        bVar1 = (bool)((bVar11 ^ 1U) & bVar10);
        if ((bVar1) || (!(bool)(bVar11 & (bVar10 ^ 1U)))) {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
        }
        *(undefined4 *)(unaff_r9 + 0x24) = uVar9;
        if (*(int *)(unaff_r9 + 0x24) == 1) {
          piVar8 = piVar4;
        }
        else {
          piVar8 = piVar5;
        }
        FUN_00f19910(piVar8,0);
        if ((bool)(bVar11 ^ 1U) || (bool)(bVar10 ^ 1U)) {
          FUN_00f19ce4("\n\nWarning!! env CRC error!\n");
          if (bVar1) {
            uVar13 = FUN_00f0e5dc(local_38);
            lVar3 = lVar2;
LAB_00f0eb88:
            uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 == 0) {
              FUN_00f19ce4("Repairing env_redund!\n");
              uVar9 = 2;
            }
            else {
              if ((int)uVar13 != 1) goto LAB_00f0ebc8;
              FUN_00f19ce4("Repairing env!\n");
              uVar9 = 1;
            }
            FUN_00f0e670(uVar9);
          }
          else {
            if ((bool)(bVar11 & (bVar10 ^ 1U))) {
              uVar13 = FUN_00f0e5dc(local_40);
              goto LAB_00f0eb88;
            }
            lVar3 = -1;
            uVar9 = extraout_r1;
LAB_00f0ebc8:
            uStack_3c = (undefined4)((ulonglong)lVar3 >> 0x20);
            local_40 = (undefined4)lVar3;
            FUN_00f19ce4("Skip repair: can\'t find partition for good blk(%llu)!\n",uVar9,local_40,
                         uStack_3c);
          }
        }
        goto LAB_00f0ebd4;
      }
      if (!bVar11 && !bVar10) {
        bVar11 = false;
LAB_00f0ea94:
        iVar7 = FUN_00f57bec(0,piVar4 + 2,0xfffc);
        bVar10 = iVar7 == piVar4[1];
        goto LAB_00f0eab4;
      }
      lVar2 = 0;
      lVar12 = -1;
      FUN_00f19ce4("fallback scan...");
    }
    lVar2 = lVar2 + 1;
  } while( true );
}
