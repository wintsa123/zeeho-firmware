// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036930
// 地址：0x80036930
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036930(void)

{
  uint in_v0;
  byte *pbVar1;
  uint in_v1;
  byte *unaff_s0;
  byte *unaff_s1;
  undefined2 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined2 uStack00000034;
  code *UNRECOVERED_JUMPTABLE;

  while( true ) {
    for (; (in_v0 & 0xff) < in_v1; in_v0 = in_v0 + 1) {
      *(undefined *)((int)&uStack0000002c + in_v0) = (&DAT_80202c64)[in_v0 + *unaff_s1];
    }
    unaff_s0 = unaff_s0 + 1;
    unaff_s1 = unaff_s1 + 1;
    pbVar1 = (byte *)FUN_8010411c(_uStack00000028,uStack0000002c,in_stack_00000030,_uStack00000034);
    if (unaff_s0 == pbVar1) break;
    in_v1 = (uint)*unaff_s0;
    if (10 < in_v1) {
      in_v1 = 10;
    }
    _uStack00000034 = CONCAT22((short)in_v1 + 2,uStack00000034);
    _uStack00000028 = CONCAT31(stack0x00000029,0xe);
    _uStack00000028 = CONCAT13(*unaff_s1,CONCAT12(9,uStack00000028));
    in_v0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80036974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
