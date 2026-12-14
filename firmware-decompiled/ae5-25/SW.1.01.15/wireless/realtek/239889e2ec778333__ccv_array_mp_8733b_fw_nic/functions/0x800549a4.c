// 功能：功能未能确认。读取 0x802004b0 的字，比较 v0 与 2，调用 0x8004f0d0。
// 名称：FUN_800549a4
// 地址：0x800549a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800549a4(void)

{
  int iVar1;

  iVar1 = FUN_8004f0d0(0x1d70,0x7f);
  if (iVar1 != 2) {
    (*pcRam802004b0)(0x1d70,0x7f,iVar1 + -2);
  }
  (*pcRam802004b0)(0x1d70,0x7f,iVar1);
  return;
}
