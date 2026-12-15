// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4f778，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d54f9a
// 地址：0x2d54f9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54f9a(uint *param_1)

{
  int iVar1;
  byte local_11;

  iVar1 = FUN_ram_02d4f778(&local_11);
  if (iVar1 == 0) {
    *param_1 = (uint)local_11;
    return 0;
  }
  return 0xffffffff;
}
