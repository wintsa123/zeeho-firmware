// 功能：通过地址 0x80200178 中的指针转交处理，传入 0x802051c3,参数1,5。
// 名称：FUN_8004d784
// 地址：0x8004d784
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d784(undefined4 param_1)

{
  (*pcRam80200178)(0x802051c3,param_1,5);
  return;
}
