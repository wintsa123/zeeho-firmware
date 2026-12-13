// 功能：功能未能确认；可见将 3 写入 _DAT_80206dac 的操作。
// 名称：FUN_80048d94
// 地址：0x80048d94
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80048d94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  uint in_v0;
  uint uVar3;
  undefined4 unaff_retaddr;

  FUN_8004b1f8();
  uVar3 = FUN_8004156c(0,(in_v0 & 1) != 0);
  if ((uVar3 & in_v0) != 0) {
    cVar2 = '\0';
    if (-1 < *DAT_80201b10) {
      cVar2 = -0x80;
    }
    *DAT_80201b10 = cVar2;
  }
  bVar1 = (in_v0 & 0x10) == 0;
  if (bVar1) {
    _DAT_80206dac = 3;
  }
  else {
    _DAT_80206dac = 4;
    DAT_80206e98 = 0;
  }
  DAT_80206e90 = !bVar1;
  DAT_80206da3 = 0;
  DAT_80206da4 = 0;
  DAT_80206db1 = 0;
  DAT_80206db0 = 0;
  cVar2 = FUN_80041ac8();
  DAT_80206db5 = 0x60;
  DAT_80206db4 = (cVar2 + '\x05') * '\b';
  DAT_80206da0 = 0x60;
  _DAT_80206dac = DAT_80206de5 + 5;
  *DAT_80201440 = (char)_DAT_80206dac;
  *DAT_80201444 = *DAT_80201444 & 0xf8;
  FUN_8004adc0(&DAT_80206da8,DAT_80206e90,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
