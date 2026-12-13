// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x8394 处的操作。
// 名称：FUN_8010bfb0
// 地址：0x8010bfb0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010bfb0(void)

{
  int iVar1;

  iVar1 = (*DAT_8020724c)(&DAT_8020837c,0,0x18);
  *(byte *)(iVar1 + 0x837c) = *(byte *)(iVar1 + 0x837c) & 0xfd;
  *(undefined1 *)(iVar1 + 0x8394) = 0;
  *(undefined1 *)(iVar1 + 0x8395) = 0;
  *(undefined1 *)(iVar1 + 0x8396) = 0;
  *(undefined1 *)(iVar1 + 0x8397) = 0xc;
                    /* WARNING: Treating indirect jump as return */
  return;
}
