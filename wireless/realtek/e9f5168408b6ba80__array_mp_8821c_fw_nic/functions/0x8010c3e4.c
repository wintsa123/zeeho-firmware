// 功能：向 0x80207278 回调传入 0xff、0、0，再按两组启用位将有效组的阶段设为 1。
// 名称：FUN_8010c3e4
// 地址：0x8010c3e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c3e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c3e4(void)

{
  (*pcRam80207278)(0xff,0,0);
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 1;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 1;
  }
  return;
}
