// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x800353e4。
// 名称：FUN_801053e4
// 地址：0x801053e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800353e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801053e4(int param_1)

{
  int iStack_8;

  if (param_1 != 0) {
    iStack_8 = param_1 * iRam802083ac;
    do {
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return;
}
