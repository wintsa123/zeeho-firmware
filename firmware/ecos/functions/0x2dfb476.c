// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x69c、0x618、0xffffffff，返回处理结果。
// 名称：FUN_ram_02dfb476
// 地址：0x2dfb476
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb476(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 + -0xd8 != 0) {
      *(int *)(iVar1 + 0x10) = param_1;
      *(int *)(unaff_gp + 0x69c) = iVar1 + -0xd8;
      *(code **)(iVar1 + 0x618) = FUN_ram_02dfc48c;
      *(code **)(iVar1 + 8) = FUN_ram_02dfc48c;
      *(code **)(iVar1 + 0xc) = FUN_ram_02dfb4b2;
      return 0;
    }
  }
  return 0xffffffff;
}
