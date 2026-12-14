// 功能：按首参数低八位索引步长为 0x28 字节的第一张表，返回选中项的首字节。
// 名称：FUN_80051b10
// 地址：0x80051b10
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 FUN_80051b10(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + iRam802018fc);
}
