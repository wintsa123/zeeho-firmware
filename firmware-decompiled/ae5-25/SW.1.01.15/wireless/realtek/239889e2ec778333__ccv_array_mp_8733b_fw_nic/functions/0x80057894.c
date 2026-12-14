// 功能：把调用转交给 0x80058614。目标例程把前三个输入字节扩展为半字。
// 名称：FUN_80057894
// 地址：0x80057894
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057894(void)

{
  FUN_80058614();
  return;
}
