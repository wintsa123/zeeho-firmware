// 功能：通过地址 0x802002b8 中的指针转交处理。
// 名称：FUN_8004b8b8
// 地址：0x8004b8b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b8b8(void)

{
  (*pcRam802002b8)();
  return;
}
