// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80034dd8、0x4000，返回处理结果。
// 名称：FUN_80104dd8
// 地址：0x80104dd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034dd8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80104dd8(uint param_1)

{
  int iVar1;

  iVar1 = 10000;
  do {
    if (((uint)*puRam8003e450 & 1 << (param_1 & 0x1f)) == 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    (*pcRam802074dc)(1);
  } while (iVar1 != 0);
  *puRam8003e36c = *puRam8003e36c | 0x4000;
  return 0;
}
