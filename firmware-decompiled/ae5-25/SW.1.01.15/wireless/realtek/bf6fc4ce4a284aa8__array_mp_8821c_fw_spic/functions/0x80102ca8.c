// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80032ca8，返回处理结果。
// 名称：FUN_80102ca8
// 地址：0x80102ca8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032ca8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80102ca8(void)

{
  short sVar1;

  sVar1 = 0;
  while( true ) {
    if ((*pbRam80037370 & 1) == 0) {
      return 1;
    }
    if (sVar1 == 1000) break;
    sVar1 = sVar1 + 1;
    (*pcRam802074dc)(10);
  }
  *puRam80037268 = *puRam80037268 | 0x80;
  return 0;
}
