// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80032d58。
// 名称：FUN_80102d58
// 地址：0x80102d58
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032d58。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102d58(int param_1,int param_2)

{
  *(char *)(param_2 + 1) = cRam80208901;
  cRam80208901 = cRam80208901 + '\x01';
  (*pcRam80207250)(param_1 + iRam80037374,param_2,2);
  (*pcRam80207250)(param_1 + iRam80037380,param_2 + 2,*(undefined1 *)(param_2 + 0xe));
  return;
}
