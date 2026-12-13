// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800577c8
// 地址：0x800577c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800577c8(byte param_1,char param_2)

{
  undefined1 uVar1;
  byte extraout_v1;
  int extraout_v1_00;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [14];
  undefined2 local_12;

  if (((DAT_80206bd8 & 1) != 0) && (param_1 == DAT_80206bd8 >> 4)) {
    if (param_2 == '\0') {
      local_20[0] = 0x1f;
      local_12 = 1;
      uVar1 = (*DAT_80200584)(DAT_80206bd8 >> 4,0);
      *(undefined1 *)(extraout_v1_00 + 0x12) = uVar1;
      (*DAT_80200520)(local_20);
      DAT_80206bd8 = extraout_v1 & 0xfe;
      uVar2 = (uint)DAT_80206bd8;
      (*DAT_802001e4)(uVar2);
      (*DAT_802001ec)(uVar2 >> 4 & 0xff);
    }
    else {
      (*DAT_8020051c)(DAT_80206bd9,DAT_80206bda & 0xf,DAT_80206bda >> 4,DAT_80206bd8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
