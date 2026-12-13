// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8004da80
// 地址：0x8004da80
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004da80(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_80200174)(&DAT_80205212,0,1);
  (*pcVar1)(&DAT_802070cc,0,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
