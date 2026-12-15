// 功能：向 0x80200214 发送 0xff、0xff、0x20，调用状态处理后把当前阶段记为 2。
// 名称：FUN_80059a2c
// 地址：0x80059a2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059a2c(void)

{
  (*pcRam80200214)(0xff,0xff,0x20);
  FUN_8004b7d0();
  if ((bRam80206bc0 & 2) != 0) {
    uRam80206bbd = 2;
  }
  return;
}
