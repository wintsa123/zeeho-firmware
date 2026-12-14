// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "Write G%u.%2u = 0x%08x (%u) "，读写参数对象字段。
// 名称：FUN_00f053ec
// 地址：0xf053ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f053ec(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)((param_2 + (param_1 + 0x1380000) * 0x20) * 4) = param_3;
  FUN_00f19ce4("Write G%u.%2u = 0x%08x (%u)\n",param_1,param_2,param_3,param_3,param_2,param_3);
  return;
}
