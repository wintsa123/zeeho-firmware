// 功能：分区获取未映射区域：调用主设备 mtd_get_unmapped_area 并调整返回地址偏移。
// 名称：part_get_unmapped_area
// 地址：0xc05a9a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_get_unmapped_area(int param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 100))
            (*(int *)(param_1 + 0x238),param_2,param_3 + *(int *)(param_1 + 0x240));
  return;
}
