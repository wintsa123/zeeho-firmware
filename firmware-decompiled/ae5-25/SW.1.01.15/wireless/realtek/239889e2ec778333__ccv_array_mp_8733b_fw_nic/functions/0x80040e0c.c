// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80040e0c
// 地址：0x80040e0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80040e30) overlaps instruction at (ram,0x80040e2e)
    */

undefined1 * FUN_80040e0c(void)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = &DAT_80202d64;
  iVar2 = 0;
  do {
    if (*pcVar1 == '\0') {
      (&DAT_80202d64)[iVar2 * 5] = 1;
      return &DAT_80202d64 + iVar2 * 5;
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 5;
  } while (iVar2 != 8);
  return (undefined1 *)0x0;
}
