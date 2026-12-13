// 功能：功能未能确认；可见将 3 写入 _DAT_80206dc4 的操作。
// 名称：FUN_80048d94
// 地址：0x80048d94
// 组件：ccv_array_mp_8733b_fw_nic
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
    if (-1 < *DAT_80201b18) {
      cVar2 = -0x80;
    }
    *DAT_80201b18 = cVar2;
  }
  bVar1 = (in_v0 & 0x10) == 0;
  if (bVar1) {
    _DAT_80206dc4 = 3;
  }
  else {
    _DAT_80206dc4 = 4;
    DAT_80206eb0 = 0;
  }
  DAT_80206ea8 = !bVar1;
  DAT_80206dbb = 0;
  DAT_80206dbc = 0;
  DAT_80206dc9 = 0;
  DAT_80206dc8 = 0;
  cVar2 = FUN_80041ac8();
  DAT_80206dcd = 0x60;
  DAT_80206dcc = (cVar2 + '\x05') * '\b';
  DAT_80206db8 = 0x60;
  _DAT_80206dc4 = DAT_80206dfd + 5;
  *DAT_80201448 = (char)_DAT_80206dc4;
  *DAT_8020144c = *DAT_8020144c & 0xf8;
  FUN_8004adc0(&DAT_80206dc0,DAT_80206ea8,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
