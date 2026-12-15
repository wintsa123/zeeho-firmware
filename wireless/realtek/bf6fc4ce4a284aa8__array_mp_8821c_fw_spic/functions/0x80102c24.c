// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80032c24。
// 名称：FUN_80102c24
// 地址：0x80102c24
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032c24。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102c24(int param_1)

{
  int iStack_8;

  if (param_1 != 0) {
    iStack_8 = param_1 * iRam802088e8;
    do {
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return;
}
