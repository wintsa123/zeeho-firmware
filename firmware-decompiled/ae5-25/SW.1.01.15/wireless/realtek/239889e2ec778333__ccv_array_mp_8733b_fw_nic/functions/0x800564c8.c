// 功能：把地址 0x802070b8 的计数值加 1。
// 名称：FUN_800564c8
// 地址：0x800564c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800564c8(void)

{
  cRam802070b8 = cRam802070b8 + '\x01';
  return;
}
