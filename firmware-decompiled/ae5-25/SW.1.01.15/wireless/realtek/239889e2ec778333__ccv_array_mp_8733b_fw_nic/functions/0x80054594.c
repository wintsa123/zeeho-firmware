// 功能：功能未能确认。读取 0x802019c8 的字，比较 v1 与 1，调用 0x8004f0d0。
// 名称：FUN_80054594
// 地址：0x80054594
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80054594(void)

{
  uint uVar1;

  (*pcRam802004b0)(0x1c3c,uRam802019c8,0);
  uVar1 = FUN_8004f0d0(0x2db4,0xffffffff);
  return (uRam802019cc & uVar1) == uRam80201974;
}
