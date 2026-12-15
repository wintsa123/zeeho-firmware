// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d830f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7d1c2
// 地址：0x2d7d1c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d1c2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 8) == 1) && (*(int *)(param_2 + 0xc) == 2)) {
    uVar1 = FUN_ram_02d830f4();
    return uVar1;
  }
  return 0xfffffff1;
}
