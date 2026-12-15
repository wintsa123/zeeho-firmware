// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e663f8、FUN_ram_02e1e712、FUN_ram_02d8ae1e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1e75a
// 地址：0x2e1e75a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1e75a(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e663f8();
  *(code **)(iVar2 + 8) = FUN_ram_02e1e6ba;
  *(code **)(iVar2 + 0xc) = FUN_ram_02e1e828;
  *(int *)(iVar2 + 0x10) = param_1;
  if (iVar1 != 0) {
    FUN_ram_02e1e712(param_1);
  }
  FUN_ram_02d8ae1e(param_1,0);
  return iVar1;
}
