// 功能：功能未能确认；检查 DAT_8020837c 与掩码 4 按位与的结果是否为零。
// 名称：FUN_8010cab8
// 地址：0x8010cab8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_8010cab8(byte param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_8020837e == '\x01') {
    bVar1 = (*DAT_80207254)(1,0x300);
    param_1 = param_1 | bVar1;
    if ((DAT_8020837c & 4) == 0) {
      if ((DAT_8020837c & 2) != 0) {
        DAT_80208394 = DAT_8020837c & 4;
        DAT_80208395 = DAT_8020837c & 4;
      }
      uVar3 = _DAT_8003e350;
      goto LAB_8010cc02;
    }
    *_DAT_8003e740 = *_DAT_8003e740;
  }
  else if (DAT_8020837e == '\0') {
    bVar1 = (*DAT_80207254)(1,0xc0);
    param_1 = param_1 | bVar1;
    if ((DAT_8020837c & 4) == 0) {
      if ((DAT_8020837c & 2) != 0) {
        DAT_80208394 = DAT_8020837c & 4;
        DAT_80208395 = DAT_8020837c & 4;
      }
      uVar3 = 0x8000;
      goto LAB_8010cc02;
    }
    *_DAT_8003e740 = *_DAT_8003e740;
  }
  else {
    if (DAT_8020837e != '\x02') {
      return param_1;
    }
    bVar1 = (*DAT_80207254)(1,0xc00);
    param_1 = param_1 | bVar1;
    if ((DAT_8020837c & 4) == 0) {
      if ((DAT_8020837c & 2) != 0) {
        DAT_80208394 = DAT_8020837c & 4;
        DAT_80208395 = DAT_8020837c & 4;
      }
      uVar3 = _DAT_8003e354;
LAB_8010cc02:
      iVar2 = FUN_80038660(1,uVar3);
      goto code_r0x8010cc0a;
    }
    *_DAT_8003e740 = *_DAT_8003e740;
  }
  iVar2 = -0x7fdf0000;
code_r0x8010cc0a:
  if ((*(byte *)(iVar2 + -0x7c84) & 8) != 0) {
    if ((*(byte *)(iVar2 + -0x7c84) & 0x10) == 0) {
      bVar1 = 2;
    }
    else {
      bVar1 = 4;
    }
    param_1 = param_1 | bVar1;
  }
  if (((DAT_8020837c & 2) != 0) && ((DAT_8020837c & 0x20) != 0)) {
    param_1 = param_1 | 0x80;
  }
  if (((DAT_8020837c & 0x40) == 0) && (((DAT_8020837c & 0x40) + 0x80 & DAT_8020837c) == 0)) {
    param_1 = param_1 | 0x40;
  }
                    /* WARNING: Treating indirect jump as return */
  return param_1;
}
