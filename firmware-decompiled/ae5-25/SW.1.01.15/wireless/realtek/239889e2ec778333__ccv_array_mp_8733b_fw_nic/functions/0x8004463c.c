// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004463c
// 地址：0x8004463c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004463c(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;

  local_20 = DAT_80200e90;
  param_1 = param_1 & 0xff;
  local_1c = DAT_80200e94;
  local_18 = DAT_80200e98;
  uVar1 = *(ushort *)((int)&local_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&local_20 + param_1 * 2) + DAT_80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + DAT_80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    DAT_80206db1 = DAT_80206db1 & 0xf8;
  }
  else {
    if ((uVar1 & 0x4000) == 0) {
      DAT_80206db1 = DAT_80206db1 & 0xfa;
    }
    else {
      FUN_800405bc(param_1);
    }
    if ((short)uVar1 < 0) {
      DAT_80206db1 = DAT_80206db1 | 2;
      bVar2 = (*DAT_80200248)(0x154,0,DAT_802051d7);
      DAT_80206dac = bVar2 | 2;
    }
    else {
      DAT_80206db1 = DAT_80206db1 & 0xfd;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80044754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
