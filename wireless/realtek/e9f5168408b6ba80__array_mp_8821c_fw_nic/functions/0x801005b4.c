// 功能：把调用转交给 0x80100c60。目标例程在固定指针记录入口标记。
// 名称：FUN_801005b4
// 地址：0x801005b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800305b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801005b4(void)

{
  FUN_80100c60();
  return;
}
