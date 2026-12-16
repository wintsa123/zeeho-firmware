// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理。
// 名称：FUN_ram_02d9c2c8
// 地址：0x2d9c2c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c2c8(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;

  lVar2 = ((ulonglong)param_1 * (ulonglong)param_2 & 0xffffffff) * (ulonglong)param_4;
  iVar1 = (int)lVar2;
  iVar3 = (int)((ulonglong)lVar2 >> 0x20) +
          param_4 * (int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
  if (iVar3 != 0 || iVar1 != 0) {
    FUN_ram_02d10d20(iVar1,iVar3,(ulonglong)param_3 * (ulonglong)param_5);
  }
  return;
}
