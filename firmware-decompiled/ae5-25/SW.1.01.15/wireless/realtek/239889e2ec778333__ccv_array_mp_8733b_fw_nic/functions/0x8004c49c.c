// 功能：按输入值计算并返回 (参数1 ^ 参数2) & 1。
// 名称：FUN_8004c49c
// 地址：0x8004c49c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004c49c(uint param_1,uint param_2)

{
  return (param_1 ^ param_2) & 1;
}
