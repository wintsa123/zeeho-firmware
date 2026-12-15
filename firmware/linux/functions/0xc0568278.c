// 功能：/dev/zero 的地址空间分配回调：调用 shmem_get_unmapped_area 获取未映射区域。
// 名称：get_unmapped_area_zero
// 地址：0xc0568278
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_unmapped_area_zero(void)

{
  int in_stack_00000000;
  undefined1 auStack_84 [128];

  if (in_stack_00000000 << 0x1f < 0) {
    shmem_get_unmapped_area(0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0568296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x10))()
  ;
  return;
}
