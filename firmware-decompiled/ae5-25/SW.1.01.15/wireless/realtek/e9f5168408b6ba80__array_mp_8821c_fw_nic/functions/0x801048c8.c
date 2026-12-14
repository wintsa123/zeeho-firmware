// 功能：功能未能确认。读取 0x8003e3f8 的字，按 v0 是否为零选择路径，经 0x8020727c 回调。
// 名称：FUN_801048c8
// 地址：0x801048c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800348c8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801048c8(void)

{
  if (*pbRam8003e3f8 >> 4 == 0) {
    (*pcRam8020727c)(uRam802044a6,0,0x18,0);
    (*pcRam8020729c)();
  }
  return;
}
