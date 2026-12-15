// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e340，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4ac32
// 地址：0x2e4ac32
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4ac32(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  if (param_1 == iVar1) {
    uVar3 = _DAT_ram_9c00200c;
  }
  else if (param_1 == iVar2) {
    uVar3 = _DAT_ram_9c00203c;
  }
  else {
    uVar3 = 0;
  }
  *param_2 = uVar3 / 3;
  return 0;
}
