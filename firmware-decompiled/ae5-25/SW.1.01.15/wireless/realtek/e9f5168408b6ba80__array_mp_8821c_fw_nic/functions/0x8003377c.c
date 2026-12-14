// 功能：功能未能确认。读写 0x80204a8d 的字节，按 v0 是否为零选择路径，经 0x80207390 回调。
// 名称：FUN_8003377c
// 地址：0x8003377c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010377c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003377c(void)

{
  if ((bRam80204a8c & 0x80) == 0) {
    (*pcRam80207390)();
  }
  bRam80204a8d = bRam80204a8d & 0xdf;
  return;
}
