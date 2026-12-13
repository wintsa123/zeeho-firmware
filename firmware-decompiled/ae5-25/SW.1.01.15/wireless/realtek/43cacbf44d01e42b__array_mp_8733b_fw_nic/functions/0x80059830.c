// 功能：功能未能确认；可见将 2 写入 iVar1 偏移 0x6ba5 处的操作。
// 名称：FUN_80059830
// 地址：0x80059830
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80059830(void)

{
  int iVar1;

  iVar1 = FUN_8004b7d0();
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 2;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
