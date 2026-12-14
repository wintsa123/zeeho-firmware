// 功能：按顺序调用 0x80047588、0x80047e30，随后返回。
// 名称：FUN_80047f70
// 地址：0x80047f70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047f70(undefined1 param_1)

{
  FUN_80047588(param_1);
  FUN_80047e30(0);
  return;
}
