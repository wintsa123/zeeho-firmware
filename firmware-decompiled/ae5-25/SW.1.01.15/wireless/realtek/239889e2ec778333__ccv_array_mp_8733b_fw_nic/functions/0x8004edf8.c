// 功能：功能未能确认。读取 0x80200178 的字，按 v1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004edf8
// 地址：0x8004edf8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004edf8(undefined4 param_1)

{
  (*pcRam80200178)(0x80205200,param_1,7);
  if ((bRam80205200 & 0x10) != 0) {
    (*pcRam802001e0)(bRam80205200 >> 5);
  }
  (*pcRam802001a0)(1 << ((bRam80205201 & 0x1f) + 0xc & 0x1f));
  return;
}
