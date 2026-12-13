// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80036ee8
// 地址：0x80036ee8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036ee8(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_802074d0)(0x990,0xffff,_DAT_80208376);
  (*pcVar1)(0x994,0x100,1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
