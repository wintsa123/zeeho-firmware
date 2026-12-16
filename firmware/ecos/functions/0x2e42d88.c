// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3beb4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e42d88
// 地址：0x2e42d88
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42d88(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_11;

  iVar1 = FUN_ram_02e3beb4(0,&local_11);
  *param_1 = local_11;
  return iVar1 != 0;
}
