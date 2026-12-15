// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d89232
// 地址：0x2d89232
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89232(int *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d1b476(0x6c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *param_1 = iVar1;
  return 0;
}
