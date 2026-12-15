// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x870、0x808、0x100，返回处理结果。
// 名称：FUN_ram_02e00e06
// 地址：0x2e00e06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e00e06(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  *(int *)(param_1 + 0x870) = param_2;
  *(int *)(param_1 + 0x7c) = param_2;
  uVar1 = (uint)*(byte *)(param_1 + param_2 * 0xc + 0x808);
  if (uVar1 < 10) {
    iVar2 = uVar1 * 0x100 + 0x62733030;
  }
  else {
    iVar2 = uVar1 / 10 + 0x62733030 + (uVar1 % 10) * 0x100;
  }
  if (*(int *)(param_1 + 0x874) == iVar2) {
    return 0xffffffde;
  }
  *(int *)(param_1 + 0x874) = iVar2;
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffbb;
  return 0;
}
