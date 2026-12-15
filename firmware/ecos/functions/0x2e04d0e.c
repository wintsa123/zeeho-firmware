// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02e04d0e
// 地址：0x2e04d0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04d0e(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0xd8) {
    return 0xffffffff;
  }
  if (*(char *)(iVar1 + 0xaa) == '\0') {
    pcVar2 = FUN_ram_02e055d0;
  }
  else {
    pcVar2 = FUN_ram_02e04c84;
  }
  *(code **)(iVar1 + 0x60) = pcVar2;
  *(code **)(iVar1 + 8) = pcVar2;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e04cee;
  return 0;
}
