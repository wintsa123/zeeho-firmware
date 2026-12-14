// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x800348c8。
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
