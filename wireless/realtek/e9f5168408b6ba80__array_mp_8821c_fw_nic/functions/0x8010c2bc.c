// 功能：先把已启用的两组阶段字段设为 1，再经 0x8010c228 发送 0x21 并转到阶段 3。
// 名称：FUN_8010c2bc
// 地址：0x8010c2bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c2bc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c2bc(void)

{
  FUN_8010c274();
  FUN_8010c228();
  return;
}
