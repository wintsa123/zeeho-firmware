// 功能：读取车速并更新最大速度记录。
// 名称：FUN_08041eb8
// 地址：0x8041eb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08041eb8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar1 = FUN_08023480();
  if (uVar1 < 2) {
    iVar3 = FUN_08023868();
    if (iVar3 == 2) {
      uVar4 = 500;
    }
    else {
      uVar4 = 0xfa;
    }
  }
  else {
    uVar4 = 500;
  }
  uVar2 = FUN_0801b63c();
  if (uVar2 == 0xffff) {
    uVar2 = 0;
  }
  else {
    if (uVar2 < 4) {
      uVar2 = 0;
    }
    else if (uVar1 < 2) {
      uVar2 = ((uVar2 + 9) / 10) * 10;
    }
    else if (uVar2 - 0x5b < 10) {
      uVar2 = 100;
    }
    else if (100 < uVar2) {
      uVar5 = FUN_08010668();
      uVar5 = FUN_08010190((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x51eb851f,0x3ff11eb8);
      FUN_080103f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40240000);
      uVar2 = FUN_080108bc();
    }
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
  }
  iVar3 = FUN_0803e578();
  if ((1000 < (uint)(iVar3 - _DAT_2000e744)) &&
     (_DAT_2000e744 = FUN_0803e578(), _DAT_2000e71c != uVar2)) {
    _DAT_2000e71c = uVar2;
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x879,"speed=%d,Max=%d",uVar2,uVar4);
  }
  _DAT_2000e634 = (undefined2)uVar2;
  FUN_0801c4b8();
  _DAT_2000695c = uVar2;
  return;
}
