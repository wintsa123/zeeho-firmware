// 功能：功能未能确认。读取 0x802004b0 的字，经 0x802004b0 回调。
// 名称：FUN_8004ffe0
// 地址：0x8004ffe0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ffe0(undefined4 param_1,undefined1 param_2)

{
  (*pcRam802004b0)(0xc50,0x7f,param_2);
  (*pcRam802004b0)(0xe50,0x7f,param_2);
  return;
}
