// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x800360d8。
// 名称：FUN_801060d8
// 地址：0x801060d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800360d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801060d8(int param_1,int param_2)

{
  *(char *)(param_2 + 1) = cRam802084cd;
  cRam802084cd = cRam802084cd + '\x01';
  (*pcRam80207250)(param_1 + iRam8003e6b4,param_2,2);
  (*pcRam80207250)(param_1 + iRam8003e6c0,param_2 + 2,*(undefined1 *)(param_2 + 0xe));
  return;
}
