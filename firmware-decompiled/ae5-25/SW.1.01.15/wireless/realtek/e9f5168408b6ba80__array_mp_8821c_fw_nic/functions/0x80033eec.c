// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80033e30、FUN_80033eb8，根据条件分支处理。
// 名称：FUN_80033eec
// 地址：0x80033eec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103eec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033eec(void)

{
  char cVar1;

  FUN_80033e30(0x3f0,uRam8003e984,0xf);
  cVar1 = FUN_80033eb8(0x3ec);
  if (cVar1 == '\v') {
    *puRam8003e988 = *puRam8003e988 & uRam8003e98c;
  }
  return;
}
