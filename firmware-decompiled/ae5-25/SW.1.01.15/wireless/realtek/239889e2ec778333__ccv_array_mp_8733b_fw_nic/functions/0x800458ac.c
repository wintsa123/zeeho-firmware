// 功能：功能未能确认；函数体调用了 FUN_80045624。
// 名称：FUN_800458ac
// 地址：0x800458ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800458ac(void)

{
  DAT_80204281 = DAT_80204281 + '\x01';
  (*DAT_80200178)(DAT_80204286,&DAT_80206bc0,0x18);
  FUN_80045624();
                    /* WARNING: Treating indirect jump as return */
  return;
}
