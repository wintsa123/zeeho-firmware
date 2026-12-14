// 功能：功能未能确认。比较 v1 与 1，调用 0x80057f94。
// 名称：FUN_80057fbc
// 地址：0x80057fbc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057fbc(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == '\0') {
    FUN_80057f94(param_4,param_1);
  }
  else if (param_2 == '\x01') {
    FUN_80057e04(param_4,param_1);
  }
  return;
}
