// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea6bcc，根据条件分支处理，读写参数对象字段，使用常量 0x1000。
// 名称：FUN_ram_02de4926
// 地址：0x2de4926
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de4926(int param_1,uint param_2)

{
  if (((param_1 == 0) || (param_2 < 5)) ||
     ((uint)*(byte *)(param_1 + 3) * 0x10 + (uint)*(byte *)(param_1 + 4) * 0x10 +
      (*(byte *)(param_1 + 2) & 3) * 0x1000 < 0x5f)) {
    return -1;
  }
  return -(uint)(*(int *)(&DAT_ram_02ea6bcc + (*(byte *)(param_1 + 5) & 0x3c)) == 0);
}
