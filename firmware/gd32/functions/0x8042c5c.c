// 功能：处理蓝牙钥匙指示灯状态变化并更新车辆信号。
// 名称：FUN_08042c5c
// 地址：0x8042c5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042c5c(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;

  iVar1 = FUN_0801b9b4();
  if (iVar1 == 1) {
    iVar1 = FUN_0801bae4();
    bVar4 = iVar1 == 1;
    DAT_2000e548 = bVar4;
    iVar1 = FUN_08021584();
    if (iVar1 == 9) {
      cVar3 = '\0';
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_0801bae4();
      if (iVar1 == 1) {
        uVar2 = 1;
        cVar3 = '\x01';
      }
      else {
        uVar2 = FUN_0802ffa8(iVar1,iVar1);
        cVar3 = '\x02';
      }
    }
  }
  else {
    DAT_2000e548 = 0;
    FUN_08021584();
    bVar4 = false;
    cVar3 = '\0';
    uVar2 = 0;
  }
  FUN_0803bfb4(0xf,uVar2);
  FUN_0802ba9c(bVar4);
  if (DAT_2000e67f != cVar3) {
    DAT_2000e67f = cVar3;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xdb4,"bleUnlockLed_pos=%d",cVar3);
  }
  return;
}
