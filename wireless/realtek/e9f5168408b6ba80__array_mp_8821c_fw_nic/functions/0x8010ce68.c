// 功能：先由 0x8010b5bc 恢复寄存器配置，再提交 0xff、0、0，并按两组使能位设阶段 1。
// 名称：FUN_8010ce68
// 地址：0x8010ce68
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003ce68。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010ce68(void)

{
  FUN_8010b5bc();
  (*pcRam80207278)(0xff,0,0);
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 1;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 1;
  }
  return;
}
