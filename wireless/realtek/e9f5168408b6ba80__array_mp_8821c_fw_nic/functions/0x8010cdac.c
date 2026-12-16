// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b5bc，根据条件分支处理。
// 名称：FUN_8010cdac
// 地址：0x8010cdac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cdac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010cdac(void)

{
  FUN_8010b5bc();
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 3;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 3;
  }
  return;
}
