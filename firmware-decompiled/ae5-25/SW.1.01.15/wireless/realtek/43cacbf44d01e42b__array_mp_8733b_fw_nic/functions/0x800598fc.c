// 功能：功能未能确认；可见将 3 写入 iVar1 偏移 0x6ba5 处的操作。
// 名称：FUN_800598fc
// 地址：0x800598fc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800598fc(void)

{
  int iVar1;

  iVar1 = FUN_8004b77c();
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
