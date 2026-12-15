// 功能：按顺序调用 0x8004785c、0x80047918，随后返回。
// 名称：FUN_800479c8
// 地址：0x800479c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800479c8(undefined4 param_1)

{
  FUN_8004785c(4,param_1);
  FUN_80047918(param_1);
  return;
}
