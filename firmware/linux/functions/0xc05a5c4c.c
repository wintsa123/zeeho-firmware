// 功能：sg 设备 proc 序列起始：按 seq_pos 在 idr 中遍历 sg 设备，分配位置节点并返回对应 sg_device。
// 名称：dev_seq_start
// 地址：0xc05a5c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * dev_seq_start(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iStack_14;

  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  *(uint **)(param_1 + 0x48) = puVar1;
  if (puVar1 != (uint *)0x0) {
    uVar2 = param_2[1];
    iStack_14 = -1;
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    disableIRQinterrupts();
    idr_for_each(&DAT_c0849ab8,0xc05a4ee5,&iStack_14);
    puVar1[2] = iStack_14 + 1U;
    if ((int)puVar1[1] < (int)(uint)(*puVar1 < iStack_14 + 1U)) {
      return puVar1;
    }
  }
  return (uint *)0x0;
}
