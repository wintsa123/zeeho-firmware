// 功能：读取输入扫描结果，整理并记录 key_val 按键值。
// 名称：FUN_08020c68
// 地址：0x8020c68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020c68(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_0803c2fc(1);
  uVar3 = (uint)(iVar1 == 1);
  uVar2 = FUN_0801b63c();
  if (9 < uVar2) {
    uVar3 = uVar3 | 2;
  }
  if (DAT_2000553d == '\x01') {
    uVar3 = uVar3 | 4;
  }
  if (DAT_20005555 == '\x01') {
    uVar3 = uVar3 | 8;
  }
  if (DAT_20005558 == '\x01') {
    uVar3 = uVar3 | 0x10;
  }
  if (DAT_20005561 == '\x01') {
    uVar3 = uVar3 | 0x20;
  }
  iVar1 = FUN_0801b738();
  if (iVar1 != 0) {
    uVar3 = uVar3 | 0x40;
  }
  iVar1 = FUN_0801b72c();
  if (iVar1 == 1) {
    iVar1 = FUN_08020c30();
    if (iVar1 != 0) {
      if (uVar3 == 0) {
        return;
      }
      goto LAB_08020cd6;
    }
  }
  else {
    uVar3 = uVar3 | 0x80;
    iVar1 = FUN_08020c30();
    if (iVar1 != 0) goto LAB_08020cd6;
  }
  uVar3 = uVar3 | 0x100;
LAB_08020cd6:
  iVar1 = FUN_0803e584();
  if (30000 < (uint)(iVar1 - _DAT_20005578)) {
    _DAT_20005578 = FUN_0803e584();
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                 ,0x46f,"key_val=0x%4X",uVar3);
  }
  return;
}
