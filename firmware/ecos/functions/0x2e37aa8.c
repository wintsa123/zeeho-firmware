// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e37aa8
// 地址：0x2e37aa8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37aa8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int unaff_gp;

  if (param_1 < 3) {
    FUN_ram_02e3813e();
    iVar1 = *(int *)(unaff_gp + 0x800) + param_1 * 0x80;
    *(uint *)(iVar1 + 0x2c) = param_2 | 0x100;
    *(uint *)(iVar1 + 0x30) = param_3 | 0x100;
    *(uint *)(iVar1 + 0x34) = param_4 | 0x100;
    FUN_ram_02e38198(param_1);
    return 0;
  }
  return 1;
}
