// 功能：提交 0xff、0xff、0x20 后执行 0x8010b508，并把两组阶段字段 0x802044d5 与 0x80208396 设为 2。
// 名称：FUN_8010cd4c
// 地址：0x8010cd4c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cd4c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010cd4c(void)

{
  (*pcRam80207278)(0xff,0xff,0x20);
  FUN_8010b508();
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 2;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 2;
  }
  return;
}
