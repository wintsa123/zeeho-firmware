// 功能：分配一个 buffer_head：kmem_cache_alloc(DAT_c08009f4, gfp|0x8000)，成功后把 b_assoc_buffers(bh+0x2c/0x30) 初始化为自环，递增全局已分配计数 DAT_c0819ad0 与本周期计数 DAT_c0819ad4；当计数超过 0xfff 时调用 recalc_bh_state_part_0 刷新池状态。
// 名称：alloc_buffer_head
// 地址：0xc04af92c
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_buffer_head(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = kmem_cache_alloc(DAT_c08009f4,param_1 | 0x8000);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x2c) = iVar2 + 0x2c;
    *(int *)(iVar2 + 0x30) = iVar2 + 0x2c;
    DAT_c0819ad0 = DAT_c0819ad0 + 1;
    iVar3 = DAT_c0819ad4 + 1;
    bVar1 = 0xfff < DAT_c0819ad4;
    DAT_c0819ad4 = iVar3;
    if (bVar1) {
      recalc_bh_state_part_0();
    }
  }
  return iVar2;
}
