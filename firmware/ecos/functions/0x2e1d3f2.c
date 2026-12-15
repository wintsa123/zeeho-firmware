// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c、0xffffffde，返回处理结果。
// 名称：FUN_ram_02e1d3f2
// 地址：0x2e1d3f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1d3f2(int param_1,uint param_2)

{
  if ((param_2 < *(uint *)(param_1 + 0x5c)) &&
     (param_2 != (int)*(char *)(*(int *)(param_1 + 0x29c) + 0x59))) {
    *(char *)(*(int *)(param_1 + 0x29c) + 0x59) = (char)param_2;
    *(int *)(param_1 + 0x74) = (int)(char)param_2;
    return 0;
  }
  return 0xffffffde;
}
