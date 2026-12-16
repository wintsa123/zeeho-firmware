// 功能：结合运行状态、车型及速度更新车辆状态并记录判定数据。
// 名称：FUN_08041c10
// 地址：0x8041c10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08041c10(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;

  iVar1 = FUN_08021584();
  if (iVar1 != 9) {
    return;
  }
  uVar2 = FUN_0801b714();
  uVar5 = uVar2 & 0xffff;
  uVar3 = FUN_08023480();
  if (uVar3 < 2) {
    iVar1 = FUN_08023868();
    if (iVar1 == 2) {
      uVar2 = 500;
    }
    else {
      uVar2 = 0xfa;
    }
    iVar1 = FUN_0801b654();
    if (iVar1 != 5) goto LAB_08041c3a;
LAB_08041cb2:
    if (uVar5 != 0xff) {
LAB_08041cb6:
      if (uVar2 <= uVar5) {
        uVar5 = uVar2;
      }
    }
  }
  else {
    iVar1 = FUN_0801b654();
    if (iVar1 != 5) {
LAB_08041c3a:
      if (DAT_2000e690 == 2) {
        DAT_2000e690 = 1;
        FUN_080308ac(0x11,0xb);
        uVar5 = 0xff;
        uVar4 = 0;
      }
      else {
        uVar5 = 0xff;
        uVar4 = 0;
      }
      goto LAB_08041c46;
    }
    if (uVar5 != 0xff) {
      if (10 < uVar5) {
        uVar6 = FUN_08010688(uVar2);
        uVar6 = FUN_08010190((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x51eb851f,0x3ff11eb8);
        FUN_080103f0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
        uVar5 = FUN_080108bc();
        uVar5 = uVar5 & 0xffff;
        uVar2 = 500;
        goto LAB_08041cb2;
      }
      uVar2 = 500;
      goto LAB_08041cb6;
    }
  }
  if (DAT_2000e690 < 2) {
    DAT_2000e690 = 2;
    FUN_080308ac(6,0xb,1);
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
  }
LAB_08041c46:
  FUN_0802b57c(uVar4);
  FUN_0802b358(uVar5);
  DAT_2000e694 = DAT_2000e694 + 1;
  uVar2 = FUN_0801b654();
  if (((DAT_2000e704 != uVar2) || (DAT_2000e677 != uVar3)) ||
     ((_DAT_2000e718 != uVar5 && (0x28 < DAT_2000e694)))) {
    uVar4 = FUN_0801b654();
    DAT_2000e704 = (byte)uVar4;
    DAT_2000e677 = (byte)uVar3;
    _DAT_2000e718 = (ushort)uVar5;
    DAT_2000e694 = 0;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x7b6,"runstatus=%d,VehicleType=%d,sp=%d",uVar4,uVar3,uVar5);
  }
  return;
}
