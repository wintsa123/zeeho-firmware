// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80036f20
// 地址：0x80036f20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036f20(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_802074d0)(0x994,1,0);
  (*pcVar1)(0x994,1,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
