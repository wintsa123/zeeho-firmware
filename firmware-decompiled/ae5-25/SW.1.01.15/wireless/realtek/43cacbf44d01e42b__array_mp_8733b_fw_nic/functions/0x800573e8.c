// 功能：功能未能确认。比较 v0 与 1，调用 0x800481a0。
// 名称：FUN_800573e8
// 地址：0x800573e8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800573e8(char *param_1)

{
  if (*param_1 == '\x01') {
    FUN_800481a0();
    FUN_80048178();
  }
  return;
}
