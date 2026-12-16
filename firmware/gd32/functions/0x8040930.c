// 功能：运行阶段 9 的侧撑提示判定。组合行驶、侧撑等输入，状态变化或计时到期时记录快照，更新提示音槽并向 0x802c31c 提交弹窗状态。
// 名称：FUN_08040930
// 地址：0x8040930
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08040930(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    uVar2 = FUN_0801b738();
    iVar1 = FUN_0801b6c0();
    if (iVar1 == 0) {
      bVar5 = false;
      if (((((uVar2 & 0xfd) == 1) && (iVar1 = FUN_0801b72c(), iVar1 == 1)) && (3 < _DAT_2000695c))
         && (iVar1 = FUN_0801b6b4(), iVar1 == 1)) {
        iVar1 = FUN_0801b6cc();
        bVar5 = iVar1 == 1;
      }
    }
    else {
      bVar5 = false;
    }
    iVar1 = FUN_0803e584();
    if (((10000 < (uint)(iVar1 - _DAT_2000e778)) || (uVar3 = FUN_0801b6c0(), DAT_2000059a != uVar3))
       || ((DAT_2000059b != uVar2 ||
           ((uVar3 = FUN_0801b6b4(), DAT_2000059d != uVar3 ||
            (uVar3 = FUN_0801b6cc(), DAT_2000059c != uVar3)))))) {
      _DAT_2000e778 = FUN_0803e584();
      DAT_2000059a = FUN_0801b6c0();
      DAT_2000059b = (byte)uVar2;
      DAT_2000059d = FUN_0801b6b4();
      uVar4 = FUN_0801b6cc();
      DAT_2000059c = (byte)uVar4;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x244a,"MCU_EmgyDrvgIndcrLi=%d,%d,%d,%d",DAT_2000059a,DAT_2000059b,DAT_2000059d,
                   uVar4);
    }
    if (bVar5 == false) {
      FUN_0803000c(2);
    }
    else {
      FUN_0802ffe4(2);
      iVar1 = FUN_0802ffd8();
      if (iVar1 == 2) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2457,"SideStandSwtAudio");
        FUN_080308ac(4,8,1);
      }
    }
    FUN_0802c31c(bVar5);
  }
  return;
}
