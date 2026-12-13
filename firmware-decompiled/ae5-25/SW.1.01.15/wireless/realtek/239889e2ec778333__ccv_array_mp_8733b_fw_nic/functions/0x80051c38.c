// 功能：功能未能确认；函数体调用了 FUN_80051bf8。
// 名称：FUN_80051c38
// 地址：0x80051c38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051c38(uint param_1,uint param_2)

{
  char cVar1;
  int extraout_v1;

  cVar1 = FUN_80051bf8(param_2 & 0x7f);
  (&DAT_80207640)[(param_1 & 0xff) * extraout_v1] = cVar1 * '\x14';
                    /* WARNING: Treating indirect jump as return */
  return;
}
