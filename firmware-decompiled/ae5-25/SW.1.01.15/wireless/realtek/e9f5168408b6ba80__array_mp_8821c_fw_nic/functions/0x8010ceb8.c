// 功能：先经 0x8010ce68 恢复寄存器配置并发送复位参数，再由 0x8010c1c0 清除 0x40 和阶段字段。
// 名称：FUN_8010ceb8
// 地址：0x8010ceb8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003ceb8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010ceb8(void)

{
  FUN_8010ce68();
  FUN_8010c1c0();
  return;
}
