// 功能：功能未能确认。读取 0x802004b0 的字，写入 s1+0x50 指向的字节，经 0x802004b0 回调。
// 名称：FUN_80054278
// 地址：0x80054278
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054278(int param_1,undefined1 param_2)

{
  (*pcRam802004b0)(0x18ac,0x1f0,param_2);
  *(undefined1 *)(param_1 + 0x50) = param_2;
  return;
}
