// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x6ba5 处的操作。
// 名称：FUN_80059988
// 地址：0x80059988
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80059988(void)

{
  int iVar1;

  iVar1 = FUN_8004b77c();
  iVar1 = (**(code **)(iVar1 + 0x214))(0xff,0,0);
  if ((*(byte *)(iVar1 + 0x6ba8) & 2) != 0) {
    *(undefined1 *)(iVar1 + 0x6ba5) = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
