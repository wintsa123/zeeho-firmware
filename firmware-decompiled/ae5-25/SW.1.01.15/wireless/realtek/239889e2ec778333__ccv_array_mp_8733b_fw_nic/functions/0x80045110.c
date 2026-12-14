// 功能：仅当首参数低字节等于 1 时返回真。比较结果在 jr ra 前已确定。
// 名称：FUN_80045110
// 地址：0x80045110
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80045110(char param_1)

{
  return param_1 == '\x01';
}
