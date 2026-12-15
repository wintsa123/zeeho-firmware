// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x500、0x63ff4000，返回处理结果。
// 名称：FUN_ram_02da8e76
// 地址：0x2da8e76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da8e76(undefined4 param_1,undefined4 *param_2,int param_3)

{
  *param_2 = *(undefined4 *)((param_3 % 0x20 + 0x500) * 4 + -0x63ff4000);
  return 1;
}
