// 功能：为每个在线内存节点的 zone 分配每 CPU pageset 并设置高/低水位与批量阈值，同时为每个 online CPU 分配并清零 vmstat 计数区。
// 名称：setup_per_cpu_pageset
// 地址：0xc07e4e30
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_per_cpu_pageset(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  for (iVar1 = first_online_pgdat(); iVar1 != 0; iVar1 = next_zone(iVar1)) {
    if (*(int *)(iVar1 + 0x30) != 0) {
      puVar2 = (undefined4 *)__alloc_percpu(0x24,4);
      *(undefined4 **)(iVar1 + 0x1c) = puVar2;
      __memzero(puVar2,0x24);
      *puVar2 = 0;
      puVar2[3] = puVar2 + 3;
      puVar2[6] = puVar2 + 5;
      puVar2[5] = puVar2 + 5;
      puVar2[4] = puVar2 + 3;
      puVar2[7] = puVar2 + 7;
      puVar2[8] = puVar2 + 7;
      pageset_set_high_and_batch(iVar1,puVar2);
    }
  }
  for (iVar1 = first_online_pgdat(); iVar1 != 0; iVar1 = next_online_pgdat(iVar1)) {
    uVar3 = __alloc_percpu(0x1b,1);
    *(undefined4 *)(iVar1 + 0x66c) = uVar3;
  }
  return;
}
