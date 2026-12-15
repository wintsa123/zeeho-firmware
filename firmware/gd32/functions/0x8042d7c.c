// 功能：处理位置灯输入，记录状态并更新指示灯信号。
// 名称：FUN_08042d7c
// 地址：0x8042d7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042d7c(void)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_08021584();
  if (iVar1 == 5) {
    if (DAT_2000e604 == '\0') {
      DAT_2000e623 = 0;
      cVar2 = '\x02';
    }
    else {
      cVar2 = '\x01';
      DAT_2000e623 = 1;
    }
  }
  else {
    iVar1 = FUN_08021584();
    if ((iVar1 == 9) || (DAT_2000e604 != '\0')) {
      DAT_2000e623 = 1;
      cVar2 = '\x06';
    }
    else {
      DAT_2000e623 = 0;
      cVar2 = '\a';
    }
  }
  if (DAT_2000e6ec != cVar2) {
    DAT_2000e6ec = cVar2;
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x13c1,"posLight=%d",cVar2);
  }
  FUN_08040e74(DAT_2000e623);
  FUN_0802b7c8(1);
  return;
}
