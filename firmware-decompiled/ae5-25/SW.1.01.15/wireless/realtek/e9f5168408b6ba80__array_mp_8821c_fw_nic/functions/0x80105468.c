// 功能：功能未能确认。
// 名称：FUN_80105468
// 地址：0x80105468
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105468(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint extraout_v1;
  int extraout_v1_00;
  undefined *local_1c;

  param_1 = param_1 & 0xff;
  bVar1 = (&DAT_802001d2)[(param_1 + 0x7d5) * 8];
  bVar2 = (&DAT_8020407b)[param_1 * 8];
  local_1c = &DAT_802001c8;
  (*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
  (*DAT_802074d0)(&DAT_802001c8,0xffff,(bVar2 & 1) << 4 | extraout_v1 | bVar1 & 1);
  (*DAT_802074d0)(0x1be8,0xffffffff,
                  *(int *)(local_1c + param_1 * 0x10 + 0x4110) << 0x10 |
                  (uint)*(ushort *)((param_1 + 0x330) * 2 + -0x7fdf8312));
  DAT_8020835f = *(short *)(extraout_v1_00 + 6) == 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
