// 功能：功能未能确认；可见对 DAT_80204541 执行掩码为 0xdf 的按位与操作。
// 名称：FUN_80104204
// 地址：0x80104204
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined *
FUN_80104204(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  undefined *puVar3;
  undefined1 extraout_v1;
  uint uVar4;

  FUN_80033fa4(param_1,1,DAT_8020453c & 0x7f,param_4,param_1);
  *_DAT_8003e338 = extraout_v1;
  bVar2 = DAT_802045a1 & 0x80;
  if ((DAT_802045a1 & 0x80) == 0) {
    DAT_802045a4 = '\x04';
    DAT_802045a5 = '\x03';
  }
  else {
    cVar1 = (char)((int)(DAT_802045a1 & 0x1f) >> 3);
    DAT_802045a4 = cVar1 + '\x02';
    DAT_802045a5 = cVar1 + '\x01';
    bVar2 = DAT_802045a1 & 7 | (DAT_8020453f >> 5) << 3;
  }
  *_DAT_8003e3d4 = bVar2;
  uVar4 = (uint)DAT_80207578 ^ 1;
  (*DAT_80207578)(DAT_80207ee5);
  if (uVar4 == 0) {
    DAT_80204541 = DAT_80204541 & 0xdf;
    puVar3 = (undefined *)(DAT_80204544 & 4);
    if ((DAT_80204544 & 4) == 0) {
      puVar3 = DAT_80207428;
    }
  }
  else {
    puVar3 = &DAT_802001c8;
    DAT_80204541 = DAT_80204541 | 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar3;
}
