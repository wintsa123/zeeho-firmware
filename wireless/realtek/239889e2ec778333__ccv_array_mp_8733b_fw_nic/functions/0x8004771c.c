// 功能：将 参数1 写入指针槽 0x802046d4 所指位置。
// 名称：FUN_8004771c
// 地址：0x8004771c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004771c(undefined1 param_1)

{
  *puRam802046d4 = param_1;
  return;
}
