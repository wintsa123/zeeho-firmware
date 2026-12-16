// 功能：每轮两次读取同一字节，值相同时返回本轮首值，计数达到 100 仍不同则给目标状态叠加 0x40 并返回首值。
// 名称：FUN_80109fd4
// 地址：0x80109fd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039fd4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uchar FUN_80109fd4(void)

{
  uchar uVar1;
  short sVar2;

  *puRam8003e2b0 = 0x80039fd5;
  sVar2 = 0;
  while( true ) {
    uVar1 = *(volatile uchar *)puRam8003e854;
    if (*(volatile uchar *)puRam8003e854 == uVar1) {
      return uVar1;
    }
    if (sVar2 == 100) break;
    sVar2 = sVar2 + 1;
  }
  *puRam8003e36c = *puRam8003e36c | 0x40;
  return uVar1;
}
