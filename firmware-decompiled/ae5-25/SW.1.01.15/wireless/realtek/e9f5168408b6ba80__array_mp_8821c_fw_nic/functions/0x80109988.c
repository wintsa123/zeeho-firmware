// 功能：功能未能确认。读取 0x8020453c 的字节，写入 s0+0x4379 指向的字节，按 v0 是否为零选择路径，调用 0x8010a224。
// 名称：FUN_80109988
// 地址：0x80109988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039988。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109988(void)

{
  uint uVar1;

  if ((bRam8020453c & 0x7f) != 0) {
    uVar1 = FUN_8010a224(bRam8020453f >> 5);
    if ((uVar1 & 2) == 0) {
      bRam80204541 = bRam80204541 & 0xfb;
      FUN_801031e8(bRam8020453f >> 5);
    }
    else {
      FUN_8010389c(bRam8020453f >> 5);
    }
  }
  return;
}
