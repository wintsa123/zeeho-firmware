// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2023c，返回处理结果。
// 名称：FUN_ram_02e36638
// 地址：0x2e36638
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36638(uint param_1,uint *param_2)

{
  int unaff_gp;

  if ((param_1 < 3) && (param_2 != (uint *)0x0)) {
    *param_2 = (uint)*(byte *)(param_1 + unaff_gp + 0x2023c);
    return 0;
  }
  return 4;
}
