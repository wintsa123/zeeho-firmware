// 功能：把调用转交给 0x8010d504。目标例程根据 0x8020837c 标志与两个阶段字段分派通知。
// 名称：FUN_8010d71c
// 地址：0x8010d71c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d71c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d71c(void)

{
  FUN_8010d504();
  return;
}
