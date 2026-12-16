// 功能：清零九个状态缓存字，同时通过九个指针槽清除对应的寄存器值。
// 名称：FUN_8010430c
// 地址：0x8010430c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003430c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010430c(void)

{
  uRam802001c8 = 0;
  uRam802001cc = 0;
  uRam802001d0 = 0;
  uRam802001d4 = 0;
  uRam802001d8 = 0;
  *puRam80037418 = 0;
  *puRam80037420 = 0;
  *puRam80037428 = 0;
  *puRam80037430 = 0;
  *puRam80037438 = 0;
  uRam80200200 = 0;
  uRam80200204 = 0;
  *puRam80037440 = 0;
  *puRam80037448 = 0;
  uRam80200208 = 0;
  *puRam80037450 = 0;
  uRam802001f8 = 0;
  *puRam80037404 = 0;
  return;
}
