// 功能：功能未能确认；函数体调用了 FUN_80051bd8。
// 名称：FUN_80051c18
// 地址：0x80051c18
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051c18(uint param_1,uint param_2)

{
  char cVar1;
  int extraout_v1;

  cVar1 = FUN_80051bd8(param_2 & 0x7f);
  (&DAT_80207628)[(param_1 & 0xff) * extraout_v1] = cVar1 * '\x14';
                    /* WARNING: Treating indirect jump as return */
  return;
}
