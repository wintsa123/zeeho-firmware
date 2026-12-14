// 功能：功能未能确认。读取 0x80037408 的字，写入 v1+0x0 指向的字节，经 0x802074dc 回调。
// 名称：FUN_80103fac
// 地址：0x80103fac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033fac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_80103fac(void)

{
  *pbRam80037408 = *pbRam80037408 & 0xc0;
  (*pcRam802074dc)(10);
  return *pbRam8003740c >> 7 ^ 1;
}
