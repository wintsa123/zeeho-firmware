// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d49d4a、FUN_ram_02d1adfc、FUN_ram_02d1a41a、FUN_ram_02d7518c、FUN_ram_02d1a55c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4c4d8
// 地址：0x2d4c4d8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4c4d8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;

  iVar1 = FUN_ram_02d49d4a();
  if (iVar1 == 0) {
    return -8;
  }
  if (1 < param_2) {
    return -9;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 4),0xffffffff);
  iVar2 = 0;
  while( true ) {
    FUN_ram_02d1a41a(*(undefined4 *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 0x10) == 0) {
      if (*(int *)(iVar1 + 0x14) - 4U < 3) {
        local_34 = 2;
        if (param_2 != 0) {
          local_34 = 4;
        }
        FUN_ram_02d7518c(*(undefined4 *)(iVar1 + 0x28),0x300c,&local_34,1);
      }
      else {
        iVar2 = -5;
      }
    }
    else {
      iVar2 = -4;
    }
    FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
    if (iVar2 != -4) break;
    FUN_ram_02d1aff2(10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 4));
  return iVar2;
}
