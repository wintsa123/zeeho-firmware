// 功能：提交 0xff、0xff、0x21 后检查两组启用位，命中的组将阶段字段设为 3。
// 名称：FUN_8010c228
// 地址：0x8010c228
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c228。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c228(void)

{
  (*pcRam80207278)(0xff,0xff,0x21);
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 3;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 3;
  }
  return;
}
