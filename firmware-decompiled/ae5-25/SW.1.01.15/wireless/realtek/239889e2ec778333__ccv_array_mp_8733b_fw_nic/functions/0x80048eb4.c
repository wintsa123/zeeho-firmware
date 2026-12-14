// 功能：检查 (0x802070e8 & 2) != 0，按结果决定是否调用 0x80049ccc。
// 名称：FUN_80048eb4
// 地址：0x80048eb4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048eb4(void)

{
  if ((bRam802070e8 & 2) != 0) {
    FUN_80049ccc(1);
  }
  return;
}
