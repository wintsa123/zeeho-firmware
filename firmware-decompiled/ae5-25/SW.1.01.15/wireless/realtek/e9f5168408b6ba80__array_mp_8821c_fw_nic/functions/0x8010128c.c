// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x44d3 处的操作。
// 名称：FUN_8010128c
// 地址：0x8010128c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010128c(void)

{
  int iVar1;

  iVar1 = (*DAT_8020724c)(&DAT_802044d2,0,1);
  *(byte *)(iVar1 + 0x44d2) = *(byte *)(iVar1 + 0x44d2) & 0xfd;
  *(undefined1 *)(iVar1 + 0x44d3) = 0;
  *(undefined1 *)(iVar1 + 0x44d4) = 0;
  *(undefined1 *)(iVar1 + 0x44d5) = 0;
  *(undefined1 *)(iVar1 + 0x44d6) = 0xc;
                    /* WARNING: Treating indirect jump as return */
  return;
}
