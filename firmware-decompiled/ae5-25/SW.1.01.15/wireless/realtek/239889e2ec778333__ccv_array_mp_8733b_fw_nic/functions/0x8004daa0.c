// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8004daa0
// 地址：0x8004daa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004daa0(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_80200174)(&DAT_8020522a,0,1);
  (*pcVar1)(&DAT_802070e4,0,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
