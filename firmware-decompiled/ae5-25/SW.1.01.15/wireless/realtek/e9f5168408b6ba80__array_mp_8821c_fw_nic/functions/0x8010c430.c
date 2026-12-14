// 功能：经 0x8010c3e4 提交 0xff、0、0 并置阶段 1，再经 0x8010c1c0 清除 0x40 并复位阶段。
// 名称：FUN_8010c430
// 地址：0x8010c430
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c430。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c430(void)

{
  FUN_8010c3e4();
  FUN_8010c1c0();
  return;
}
