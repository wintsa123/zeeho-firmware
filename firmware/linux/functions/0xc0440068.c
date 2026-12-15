// 功能：请求 per-CPU IRQ：校验存在 irq_chip，分配 action 并通过 __setup_irq 安装到描述符
// 名称：request_percpu_irq
// 地址：0xc0440068
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int request_percpu_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  if ((((param_4 == 0) || (iVar1 = irq_to_desc(), iVar1 == 0)) ||
      (*(int *)(iVar1 + 0x3c) << 0x14 < 0)) || (-1 < *(int *)(iVar1 + 0x3c) << 0xe)) {
    return -0x16;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  iVar5 = iVar1 + 0x10;
  puVar2[2] = param_4;
  *puVar2 = param_2;
  puVar2[0xb] = param_3;
  puVar2[8] = 0x4400;
  iVar3 = irq_chip_pm_get(iVar5);
  if (-1 < iVar3) {
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x20) + 0x3c);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5);
    }
    iVar3 = __setup_irq(param_1,iVar1,puVar2);
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x20) + 0x40);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5);
    }
    if (iVar3 == 0) {
      return 0;
    }
    irq_chip_pm_put(iVar5);
  }
  kfree(puVar2);
  return iVar3;
}
