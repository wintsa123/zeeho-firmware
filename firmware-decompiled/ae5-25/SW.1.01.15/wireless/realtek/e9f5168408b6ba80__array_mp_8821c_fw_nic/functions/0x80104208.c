// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104208
// 地址：0x80104208
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104208(uint param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 extraout_v1;
  uint uVar4;
  uint uStack00000010;
  code *UNRECOVERED_JUMPTABLE;

  uStack00000010 = param_1 & 0xff;
  FUN_80033fa4(uStack00000010,1,DAT_8020453c & 0x7f);
  *_DAT_8003e338 = extraout_v1;
  bVar3 = DAT_802045a1 & 0x80;
  if ((DAT_802045a1 & 0x80) == 0) {
    DAT_802045a4 = '\x04';
    DAT_802045a5 = '\x03';
  }
  else {
    cVar1 = (char)((int)(DAT_802045a1 & 0x1f) >> 3);
    DAT_802045a4 = cVar1 + '\x02';
    DAT_802045a5 = cVar1 + '\x01';
    bVar3 = DAT_802045a1 & 7 | (DAT_8020453f >> 5) << 3;
  }
  *_DAT_8003e3d4 = bVar3;
  uVar4 = (uint)DAT_80207578 ^ 1;
  (*DAT_80207578)(DAT_80207ee5);
  bVar3 = DAT_80204541;
  if (uVar4 == 0) {
    bVar2 = DAT_80204541 & 0xdf;
    if ((DAT_80204544 & 4) == 0) {
      bVar3 = 4;
    }
  }
  else {
    bVar2 = DAT_80204541 | 0x20;
  }
  DAT_80204541 = bVar2;
                    /* WARNING: Could not recover jumptable at 0x801042ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(bVar3);
  return;
}
