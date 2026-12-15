// 功能：把输入字节分为三档，0 至 14 返回 0，15 至 35 返回 2，更大时返回 1。
// 名称：FUN_80046450
// 地址：0x80046450
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_80046450(byte param_1)

{
  int iVar1;

  iVar1 = 0;
  if (0xe < param_1) {
    iVar1 = 2 - (uint)(0x23 < param_1);
  }
  return iVar1;
}
