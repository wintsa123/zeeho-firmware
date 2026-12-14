// 功能：把调用转交给 0x8004b3a0，传递 参数1,0,0x12。
// 名称：FUN_8004fd40
// 地址：0x8004fd40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fd40(undefined1 param_1)

{
  FUN_8004b3a0(param_1,0,0x12);
  return;
}
