// 功能：通过地址 0x802004b0 中的指针转交处理，传入 0x18ac,0xf000,参数2。
// 名称：FUN_80054258
// 地址：0x80054258
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054258(undefined4 param_1,undefined1 param_2)

{
  (*pcRam802004b0)(0x18ac,0xf000,param_2);
  return;
}
