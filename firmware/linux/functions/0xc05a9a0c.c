// 功能：分区解除点映射：减去分区偏移后转发主设备 mtd_unpoint。
// 名称：part_unpoint
// 地址：0xc05a9a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_unpoint(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x238) + 0x60);
                    /* WARNING: Could not recover jumptable at 0xc05a9a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int *)(param_1 + 0x238),UNRECOVERED_JUMPTABLE,param_3 + *(uint *)(param_1 + 0x240),
             *(int *)(param_1 + 0x244) + param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)))
  ;
  return;
}
