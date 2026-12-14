// 功能：只在所读状态字节的位 0 置位时，经 0x80200710 槽发送数值 7。
// 名称：FUN_80048488
// 地址：0x80048488
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048488(void)

{
  if ((bRam80206bdc & 1) != 0) {
    (*pcRam80200710)(7);
  }
  return;
}
