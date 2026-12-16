// 功能：分区 OOB 写：按分区偏移与 OOB 区偏移调整地址后转发主设备 mtd_write_oob。
// 名称：part_write_oob
// 地址：0xc05a9ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 part_write_oob(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = *(uint *)(param_1 + 0xc);
  bVar4 = uVar3 <= param_4;
  if (param_4 == uVar3) {
    bVar4 = *(uint *)(param_1 + 8) <= param_3;
  }
  if (bVar4) {
    return 0xffffffea;
  }
  if (*(int *)(param_5 + 0x18) != 0) {
    uVar2 = param_4 + CARRY4(param_3,*(uint *)(param_5 + 4));
    bVar4 = uVar2 <= uVar3;
    if (uVar3 == uVar2) {
      bVar4 = param_3 + *(uint *)(param_5 + 4) <= *(uint *)(param_1 + 8);
    }
    if (!bVar4) {
      return 0xffffffea;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x238) + 0x78);
                    /* WARNING: Could not recover jumptable at 0xc05a9afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)
                    (*(int *)(param_1 + 0x238),UNRECOVERED_JUMPTABLE,
                     param_3 + *(uint *)(param_1 + 0x240),
                     param_4 + *(int *)(param_1 + 0x244) +
                               (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)));
  return uVar1;
}
