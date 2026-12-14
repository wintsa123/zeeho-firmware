// 功能：功能未能确认。向 0x8020406c 写入字节，向 0x80204080 写入字节，调用 0x80040e3c。
// 名称：FUN_80044de0
// 地址：0x80044de0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044de0(void)

{
  uRam8020406c = 1;
  uRam80204080 = 1;
  FUN_80040e3c(4,0x80044ff1);
  return;
}
