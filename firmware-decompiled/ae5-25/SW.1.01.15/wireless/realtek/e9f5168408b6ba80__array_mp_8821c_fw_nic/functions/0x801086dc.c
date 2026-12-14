// 功能：清零九个状态缓存字，同时通过九个指针槽清除对应的寄存器值。
// 名称：FUN_801086dc
// 地址：0x801086dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800386dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801086dc(void)

{
  uRam802001c8 = 0;
  uRam802001cc = 0;
  uRam802001d0 = 0;
  uRam802001d4 = 0;
  uRam802001d8 = 0;
  *puRam8003e7bc = 0;
  *puRam8003e7c4 = 0;
  *puRam8003e7cc = 0;
  *puRam8003e7d4 = 0;
  *puRam8003e7dc = 0;
  uRam80200200 = 0;
  uRam80200204 = 0;
  *puRam8003e7e0 = 0;
  *puRam8003e7e4 = 0;
  uRam80200208 = 0;
  *puRam8003e7ec = 0;
  uRam802001f8 = 0;
  *puRam8003e7ac = 0;
  return;
}
