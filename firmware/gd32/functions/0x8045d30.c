// 功能：处理节日彩蛋请求，并在同步状态允许时更新彩蛋信号。
// 名称：FUN_08045d30
// 地址：0x8045d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08045d30(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_0801b928();
  if (iVar1 != 0) {
    FUN_0801c1b4(0);
    goto LAB_08045e4c;
  }
  iVar1 = FUN_08021584();
  uVar2 = FUN_0801bb50();
  if ((uVar2 != 0) && (uVar3 = FUN_0802366c(), uVar3 != uVar2)) {
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2a44,"FesBonusReq:%d",uVar2);
    FUN_08023604(uVar2);
  }
  uVar3 = FUN_0801bb5c();
  if ((uVar3 != 0) && (uVar4 = FUN_080235ec(), uVar4 != uVar3)) {
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2a4b,"PrivBonusReq:%d",uVar3);
    FUN_08023580(uVar3);
  }
  if ((iVar1 == 9) && (iVar1 = FUN_08028764(), iVar1 == 1)) {
    if (DAT_2000e537 < 0x28) {
      DAT_2000e537 = DAT_2000e537 + 1;
    }
    else if (DAT_2000e537 < 0x50) {
      FUN_080235ec();
      FUN_0802bc84();
      DAT_2000e537 = DAT_2000e537 + 1;
    }
    else if (DAT_2000e537 == 0x50) {
      FUN_08023580(0);
      DAT_2000e537 = DAT_2000e537 + 1;
    }
    else {
      FUN_0802bc84(uVar3);
    }
  }
  uVar4 = FUN_0801bb68();
  if (uVar4 == 0) {
    iVar1 = FUN_0801be5c();
    if (iVar1 != 0) {
LAB_08045e36:
      FUN_080236f0(iVar1);
    }
    if (((uVar2 | uVar3 | uVar4) & 0xff) == 0) {
      FUN_0801c1b4(0);
      goto LAB_08045e4c;
    }
  }
  else {
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2a6c,"GeogPosnBonusReq:%d",uVar4);
    FUN_08023680(uVar4);
    iVar1 = FUN_0801be5c();
    if (iVar1 != 0) goto LAB_08045e36;
  }
  FUN_0801c1b4(1);
LAB_08045e4c:
  FUN_0802366c();
  FUN_0802bce8();
  FUN_080236dc();
  FUN_0802bda0();
  FUN_0802374c();
  FUN_0802bdf8();
  FUN_08045bc4();
  return;
}
