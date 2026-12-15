// 功能：请求普通或线程化 IRQ：分配 action、校验参数并调用 __setup_irq 安装，失败时释放 action 内存
// 名称：request_threaded_irq
// 地址：0xc043ff08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int request_threaded_irq(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;

  if (param_1 == -0x80000000) {
    return -0x6b;
  }
  if ((((((uint)(param_6 == 0) & param_4 >> 7) == 0) && ((param_4 & 0x40080) != 0x40000)) &&
      ((param_4 & 0x44000) != 0x44000)) && (uVar6 = param_4, iVar1 = irq_to_desc(), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x3c) << 0x14;
    if (-1 < iVar3) {
      iVar4 = *(int *)(iVar1 + 0x3c) << 0xe;
      if (iVar4 < 0) {
        warn_slowpath_null("kernel/irq/manage.c",0x68f,iVar3,iVar4,uVar6);
        return -0x16;
      }
      if (param_2 == 0) {
        if (param_3 == 0) {
          return -0x16;
        }
        param_2 = -0x3fbc114f;
      }
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar2 == (int *)0x0) {
        return -0xc;
      }
      iVar4 = iVar1 + 0x10;
      piVar2[8] = param_4;
      *piVar2 = param_2;
      piVar2[4] = param_3;
      piVar2[0xb] = param_5;
      piVar2[1] = param_6;
      iVar3 = irq_chip_pm_get(iVar4);
      if (-1 < iVar3) {
        pcVar5 = *(code **)(*(int *)(iVar1 + 0x20) + 0x3c);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(iVar4);
        }
        iVar3 = __setup_irq(param_1,iVar1,piVar2);
        pcVar5 = *(code **)(*(int *)(iVar1 + 0x20) + 0x40);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(iVar4);
        }
        if (iVar3 == 0) {
          return 0;
        }
        irq_chip_pm_put(iVar4);
        kfree(piVar2[6]);
      }
      kfree(piVar2);
      return iVar3;
    }
  }
  return -0x16;
}
