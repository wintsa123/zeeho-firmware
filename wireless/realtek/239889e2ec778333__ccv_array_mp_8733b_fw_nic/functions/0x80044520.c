// 功能：检查 (0x80205207 & 1) == 0，按结果决定是否调用 0x800444b0。
// 名称：FUN_80044520
// 地址：0x80044520
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044520(undefined1 param_1)

{
  if ((bRam80205207 & 1) == 0) {
    FUN_800444b0(param_1);
  }
  return;
}
