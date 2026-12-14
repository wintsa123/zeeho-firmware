// 功能：功能未能确认。按顺序调用 0x8004c338、0x8004c2d4，随后返回。
// 名称：FUN_8004c3a4
// 地址：0x8004c3a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c3a4(undefined1 param_1,undefined1 param_2)

{
  FUN_8004c338(param_1,param_2);
  FUN_8004c2d4(param_1,param_2);
  return;
}
