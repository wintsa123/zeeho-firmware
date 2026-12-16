// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02e472a8、FUN_ram_02d7e8f0，根据条件分支处理。
// 名称：FUN_ram_02d7ed62
// 地址：0x2d7ed62
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7ed62(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_14;

  uVar1 = FUN_ram_02d7d1e4();
  local_14 = 2;
  FUN_ram_02e472a8(0x10,uVar1,&local_14);
  if (local_14 != 2) {
    FUN_ram_02e472a8(0xc,uVar1,0);
  }
  FUN_ram_02e472a8(2,uVar1,param_2);
  FUN_ram_02d7e8f0(param_1);
  return;
}
