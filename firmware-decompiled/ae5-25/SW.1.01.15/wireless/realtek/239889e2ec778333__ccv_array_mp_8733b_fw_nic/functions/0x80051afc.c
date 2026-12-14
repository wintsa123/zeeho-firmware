// 功能：功能未能确认。读取 0x8020096c 的字节，写入 a0+0x0 指向的字节。
// 名称：FUN_80051afc
// 地址：0x80051afc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051afc(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = uRam8020096c;
  *param_2 = uRam8020096d;
  return;
}
