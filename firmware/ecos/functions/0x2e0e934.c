// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0e934
// 地址：0x2e0e934
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e0e934(int param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;

  lVar1 = (ulonglong)param_2 * (ulonglong)*(uint *)(param_1 + 0x120);
  uVar2 = (uint)lVar1;
  uVar3 = uVar2 + *(int *)(param_1 + 0x110);
  uVar2 = FUN_ram_02d10d20(uVar3 - 1,
                           (int)((ulonglong)lVar1 >> 0x20) + (uint)(uVar3 < uVar2) + -1 +
                           (uint)(uVar3 - 1 < uVar3),*(int *)(param_1 + 0x110),0);
  uVar3 = *(int *)(param_1 + 0x118) - 1;
  if (uVar3 < uVar2) {
    uVar2 = uVar3;
  }
  return uVar2;
}
