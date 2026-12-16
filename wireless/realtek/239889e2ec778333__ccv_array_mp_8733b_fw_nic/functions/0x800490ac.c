// 功能：检查 (0x8020522a & 1) != 0，按结果决定是否调用 0x8004da34。
// 名称：FUN_800490ac
// 地址：0x800490ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800490ac(undefined1 param_1)

{
  if ((bRam8020522a & 1) != 0) {
    FUN_8004da34(param_1);
  }
  return;
}
