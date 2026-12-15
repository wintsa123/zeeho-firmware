// 功能：处理后碰撞预警灯状态，记录位置变化并把显示值交给 0x802ba38。
// 名称：FUN_08042bdc
// 地址：0x8042bdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042bdc(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;

  iVar1 = FUN_0801bee4();
  if (iVar1 == 0) {
    uVar2 = FUN_0801bef8();
    cVar3 = '\0';
    cVar4 = cVar3;
    if (uVar2 < 2) {
      iVar1 = FUN_0801bf10();
      if ((iVar1 - 1U & 0xff) < 2) {
        cVar3 = '\x01';
        cVar4 = '\x01';
      }
      else if (iVar1 == 0) {
        cVar3 = '\x02';
        cVar4 = '\x02';
      }
    }
    else if (uVar2 == 2) {
      cVar3 = '\x03';
      cVar4 = '\x03';
    }
  }
  else {
    cVar3 = '\x04';
    cVar4 = '\x03';
  }
  if (DAT_2000e673 != cVar3) {
    DAT_2000e673 = cVar3;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xd83,"RCWStatusLamp_pos=%d",cVar3);
  }
  FUN_0802ba38(cVar4);
  return;
}
