// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e68c98、FUN_ram_02e697d6、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68ec4
// 地址：0x2e68ec4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68ec4(int param_1)

{
  int unaff_gp;

  FUN_ram_02e687b2();
  if ((*(uint *)(param_1 + 0x4c) & 3) != 0) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xfffffffc;
    FUN_ram_02e68c98(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x4c) == 0) {
      FUN_ram_02e697d6(unaff_gp + 0x37f8,param_1);
    }
  }
  FUN_ram_02e687c4();
  return;
}
