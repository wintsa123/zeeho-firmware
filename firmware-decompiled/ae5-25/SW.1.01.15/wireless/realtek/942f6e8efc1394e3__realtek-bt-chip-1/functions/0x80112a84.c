// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0xddfb、0x1102，返回处理结果。
// 名称：FUN_80112a84
// 地址：0x80112a84
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80112a84(ushort *param_1,uint param_2)

{
  bool bVar1;

  bVar1 = *(char *)(iRam80112ab8 + (param_2 & 0xffff) * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 0x1102;
  }
  return bVar1;
}
