// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004fd50
// 地址：0x8004fd50
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004fd50(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;

  local_20 = DAT_80200ea0;
  local_1c = DAT_80200ea4;
  local_18 = DAT_80200ea8;
  uVar1 = *(ushort *)((int)&local_20 + (param_1 & 0xff) * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + (param_1 & 0xff) * 2) + DAT_80201408);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_8020140c);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206d99 = DAT_80206d99 & 0xfc;
    goto LAB_8004fec8;
  }
  if ((uVar1 & 0x4000) == 0) {
    bVar2 = DAT_80206d99 & 0xfe;
  }
  else if ((DAT_802051b7 & 0x7f) == 2) {
    if ((DAT_802051ba & 1) == 0) {
LAB_8004fe4e:
      DAT_80206d99 = DAT_80206d99 | 1;
      bVar2 = DAT_80206d99;
    }
    else {
      bVar2 = DAT_80206d99;
      if ((DAT_802051b8 & 0xf0) == 0x10) {
        bVar2 = DAT_80206d99 | 4;
      }
    }
  }
  else {
    bVar2 = DAT_80206d99 | 1;
    if ((DAT_802051b8 & 0xf0) != 0x20) goto LAB_8004fe4e;
  }
  DAT_80206d99 = bVar2;
  if ((short)uVar1 < 0) {
    DAT_80206d99 = DAT_80206d99 | 2;
    bVar2 = (*DAT_80200248)(0x154,0,DAT_802051bf);
    DAT_80206d94 = bVar2 | 2;
  }
  else {
    DAT_80206d99 = DAT_80206d99 & 0xfd;
  }
LAB_8004fec8:
                    /* WARNING: Could not recover jumptable at 0x8004fed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
