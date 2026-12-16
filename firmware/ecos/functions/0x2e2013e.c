// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x29c，返回处理结果。
// 名称：FUN_ram_02e2013e
// 地址：0x2e2013e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2013e(int param_1,uint *param_2)

{
  *param_2 = (uint)*(ushort *)**(undefined4 **)(param_1 + 0x29c);
  return 0;
}
