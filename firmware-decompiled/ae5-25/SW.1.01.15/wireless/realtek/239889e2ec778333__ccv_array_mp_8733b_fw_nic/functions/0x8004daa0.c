// 功能：功能未能确认。读取 0x80200174 的字，经 0x80200174 回调。
// 名称：FUN_8004daa0
// 地址：0x8004daa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004daa0(void)

{
  (*pcRam80200174)(0x8020522a,0,1);
  (*pcRam80200174)(0x802070e4,0,1);
  return;
}
