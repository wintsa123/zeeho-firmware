// 功能：功能未能确认。读取 0x802046e8 的字，按 v0 是否为零选择路径，经 0x8020024c 回调。
// 名称：FUN_80047554
// 地址：0x80047554
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047554(void)

{
  if (*pcRam802046e8 == '\t') {
    (*pcRam8020024c)(0x80047ef1,0,5,1,0);
  }
  return;
}
