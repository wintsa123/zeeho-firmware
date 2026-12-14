// 功能：功能未能确认。读取 0x80204541 的字节，比较 v0 与 1，调用 0x80102430。
// 名称：FUN_801024b8
// 地址：0x801024b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800324b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_801024b8(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_80102430();
  if ((iVar2 == 1) && ((bRam80204541 & 4) == 0)) {
    bVar1 = bRam80204540 < 5;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
