// 功能：功能未能确认。读取 0x8020837c 的字节，按 v0 是否为零选择路径，调用 0x80101378。
// 名称：FUN_80102df0
// 地址：0x80102df0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032df0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102df0(void)

{
  if ((bRam8020837c & 0x80) == 0) {
    (*pcRam80207278)(0xff,0xff,0x2f);
  }
  else {
    FUN_80101378(uRam8020837f);
  }
  (*pcRam802072c0)();
  if ((bRam8020837c & 0x80) == 0) {
    FUN_8010b508();
  }
  FUN_80102394(1,8);
  FUN_8010c7c0(8);
  return;
}
