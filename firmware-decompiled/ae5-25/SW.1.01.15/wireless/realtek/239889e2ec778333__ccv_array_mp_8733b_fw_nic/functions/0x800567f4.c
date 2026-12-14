// 功能：功能未能确认。读取 0x80200688 的字，按 v0 是否为零选择路径，经 0x80200688 回调。
// 名称：FUN_800567f4
// 地址：0x800567f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800567f4(void)

{
  (*pcRam80200688)(0x35,2,0);
  while ((*puRam80201a04 & uRam802014fc) != 0) {
    (*pcRam80200748)(0x32);
  }
  return;
}
