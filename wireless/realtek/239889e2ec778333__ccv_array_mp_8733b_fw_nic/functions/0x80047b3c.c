// 功能：按顺序调用 0x8004785c、0x80047acc，随后返回。
// 名称：FUN_80047b3c
// 地址：0x80047b3c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047b3c(undefined4 param_1)

{
  FUN_8004785c(1,param_1);
  FUN_80047acc(param_1);
  return;
}
