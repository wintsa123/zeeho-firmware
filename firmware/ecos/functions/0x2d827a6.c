// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c996、FUN_ram_02da39a8、FUN_ram_02d7cb16、FUN_ram_02d7ce08、FUN_ram_02d7cc1c，操作全局量 LAB_ram_02d7d6f4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d827a6
// 地址：0x2d827a6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d827a6(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d7c996();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02da39a8(&LAB_ram_02d7d6f4,0x40,0xffffffff,0xffffffff);
  FUN_ram_02da39a8(FUN_ram_02d8574e,0x1000,0xffffffff,0xffffffff);
  iVar2 = FUN_ram_02d7cb16(param_1,0xffffffff);
  if (iVar2 == 0) {
    FUN_ram_02d7ce08(iVar1);
    FUN_ram_02d7cc1c(param_1,0);
  }
  return iVar2;
}
