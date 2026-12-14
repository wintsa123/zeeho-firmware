// 功能：功能未能确认。写入 a0+0x0 指向的字节，返回路径可见 0x80204280。
// 名称：FUN_80045710
// 地址：0x80045710
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80045710(undefined1 *param_1)

{
  *param_1 = 0x1c;
  return 0x80204280;
}
