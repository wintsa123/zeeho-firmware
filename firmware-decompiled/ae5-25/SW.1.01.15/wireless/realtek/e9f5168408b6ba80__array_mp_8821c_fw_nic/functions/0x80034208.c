// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80034208
// 地址：0x80034208
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80034208(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_802073f4)(0,0,1,0);
  (*pcVar1)(0,1,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
