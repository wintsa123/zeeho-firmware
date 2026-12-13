// 功能：功能未能确认；可见将 3 写入 iVar1 偏移 0x6bbd 处的操作。
// 名称：FUN_80059a60
// 地址：0x80059a60
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80059a60(void)

{
  int iVar1;

  iVar1 = FUN_8004b77c();
  if ((*(byte *)(iVar1 + 0x6bc0) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6bbd) = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
