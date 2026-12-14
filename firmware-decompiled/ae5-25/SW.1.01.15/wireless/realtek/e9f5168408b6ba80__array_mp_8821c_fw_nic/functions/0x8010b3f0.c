// 功能：功能未能确认。读取 0x8003e85c 的字，写入 v1+0x0 指向的字，经 0x802074dc 回调。
// 名称：FUN_8010b3f0
// 地址：0x8010b3f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b3f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b3f0(void)

{
  uint *puVar1;

  *puRam8003e85c = *puRam8003e85c | 2;
  *puRam8003e804 = *puRam8003e804 | 0x400;
  puVar1 = puRam8003e8d8;
  *puRam8003e8d8 = *puRam8003e8d8 & uRam8003e8dc | uRam8003e354;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & 0xffff003f | uRam8003e8e0;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & uRam8003e8dc;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & 0xffff17ff | uRam8003e8e4;
  (*pcRam802074dc)(10);
  return;
}
