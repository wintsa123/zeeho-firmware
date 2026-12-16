// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e04a6e
// 地址：0x2e04a6e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e04a9c) */

undefined4 FUN_ram_02e04a6e(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;

  lVar3 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  if (lVar3 + 0x8000U < *(ulonglong *)(param_1 + 0x20)) {
    *param_2 = 0x8000;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x20) - (int)lVar3;
  }
  uVar2 = *param_2;
  uVar1 = *(uint *)(param_1 + 0x248) + uVar2;
  *(uint *)(param_1 + 0x248) = uVar1 & 0xfffffe00;
  *(uint *)(param_1 + 0x24c) = (uint)(uVar1 < uVar2) + *(int *)(param_1 + 0x24c);
  return 0;
}
