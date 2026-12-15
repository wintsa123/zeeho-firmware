// 功能：分区点映射：把偏移加上分区起始偏移后调用主设备 mtd_point。
// 名称：part_point
// 地址：0xc05a99f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_point(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x238) + 0x5c);
                    /* WARNING: Could not recover jumptable at 0xc05a9a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int *)(param_1 + 0x238),UNRECOVERED_JUMPTABLE,param_3 + *(uint *)(param_1 + 0x240),
             *(int *)(param_1 + 0x244) + param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)))
  ;
  return;
}
