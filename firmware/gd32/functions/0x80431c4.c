// 功能：处理系统故障指示状态变化，更新对应灯信号。
// 名称：FUN_080431c4
// 地址：0x80431c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080431c4(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;

  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    iVar1 = FUN_0801b6f0();
    if (iVar1 - 2U < 2) {
      cVar2 = '\x01';
      uVar3 = 1;
    }
    else {
      cVar2 = '\0';
      uVar3 = 0;
    }
  }
  else {
    cVar2 = '\x02';
    uVar3 = 1;
  }
  if (DAT_2000e6ee != cVar2) {
    DAT_2000e6ee = cVar2;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x161c,"pos=%d,systemFaultLamp=%d",cVar2,uVar3);
  }
  FUN_0802bb60(uVar3);
  FUN_0802cba8(uVar3);
  return;
}
