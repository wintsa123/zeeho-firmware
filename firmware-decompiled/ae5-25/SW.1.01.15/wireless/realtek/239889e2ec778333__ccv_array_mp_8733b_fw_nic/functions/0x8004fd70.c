// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004fd70
// 地址：0x8004fd70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004fd70(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;

  local_20 = DAT_80200ea8;
  local_1c = DAT_80200eac;
  local_18 = DAT_80200eb0;
  uVar1 = *(ushort *)((int)&local_20 + (param_1 & 0xff) * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + (param_1 & 0xff) * 2) + DAT_80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206db1 = DAT_80206db1 & 0xfc;
    goto LAB_8004fee8;
  }
  if ((uVar1 & 0x4000) == 0) {
    bVar2 = DAT_80206db1 & 0xfe;
  }
  else if ((DAT_802051cf & 0x7f) == 2) {
    if ((DAT_802051d2 & 1) == 0) {
LAB_8004fe6e:
      DAT_80206db1 = DAT_80206db1 | 1;
      bVar2 = DAT_80206db1;
    }
    else {
      bVar2 = DAT_80206db1;
      if ((DAT_802051d0 & 0xf0) == 0x10) {
        bVar2 = DAT_80206db1 | 4;
      }
    }
  }
  else {
    bVar2 = DAT_80206db1 | 1;
    if ((DAT_802051d0 & 0xf0) != 0x20) goto LAB_8004fe6e;
  }
  DAT_80206db1 = bVar2;
  if ((short)uVar1 < 0) {
    DAT_80206db1 = DAT_80206db1 | 2;
    bVar2 = (*DAT_80200248)(0x154,0,DAT_802051d7);
    DAT_80206dac = bVar2 | 2;
  }
  else {
    DAT_80206db1 = DAT_80206db1 & 0xfd;
  }
LAB_8004fee8:
                    /* WARNING: Could not recover jumptable at 0x8004fef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
