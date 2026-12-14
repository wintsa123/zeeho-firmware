// 功能：功能未能确认。读取 0x80200178 的字，按 v1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004edd8
// 地址：0x8004edd8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004edd8(undefined4 param_1)

{
  (*pcRam80200178)(0x802051e8,param_1,7);
  if ((bRam802051e8 & 0x10) != 0) {
    (*pcRam802001e0)(bRam802051e8 >> 5);
  }
  (*pcRam802001a0)(1 << ((bRam802051e9 & 0x1f) + 0xc & 0x1f));
  return;
}
