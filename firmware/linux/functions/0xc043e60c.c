// 功能：通用 IRQ 分发：调用 irq_desc 的 handle_irq 回调；profiling 开启时用 sched_clock 计量耗时，超过 10ms 且速率限制允许时打印 WARN 告警并更新最大耗时/计数统计。
// 名称：generic_handle_irq
// 地址：0xc043e60c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 generic_handle_irq(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;

  lVar7 = CONCAT44(unaff_r10,unaff_r9);
  if (param_1 < 0x100) {
    if (_DAT_c083e564 != 0) {
      lVar7 = sched_clock();
    }
    if (&DAT_c080c644 + param_1 * 0x23 != (undefined4 *)0x0) {
      (*(code *)(&DAT_c080c678)[param_1 * 0x23])(&DAT_c080c644 + param_1 * 0x23);
      if (_DAT_c083e564 == 0) {
        return 0;
      }
      lVar6 = sched_clock();
      lVar6 = lVar6 - lVar7;
      uVar3 = (uint)lVar6;
      uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
      bVar5 = uVar4 == 0;
      if (uVar4 == 0) {
        bVar5 = uVar3 < 0x989681;
      }
      if (!bVar5) {
        puVar2 = *(undefined4 **)(&DAT_c080c67c + param_1 * 0x8c);
        iVar1 = __printk_ratelimit("generic_handle_irq");
        if (iVar1 != 0) {
          printk("WARN: IRQ[%d] ISR consumes %llu > %u ns! \"%s\" %pf()\n",param_1,uVar3,uVar4,
                 10000000,puVar2[0xb],*puVar2);
        }
      }
      iVar1 = param_1 * 0x18;
      bVar5 = uVar4 <= *(uint *)(iVar1 + -0x3f7c1a6c);
      if (*(uint *)(iVar1 + -0x3f7c1a6c) == uVar4) {
        bVar5 = uVar3 <= *(uint *)(iVar1 + -0x3f7c1a70);
      }
      if (!bVar5) {
        *(longlong *)(iVar1 + -0x3f7c1a70) = lVar6;
      }
      iVar1 = param_1 * 0x18;
      *(int *)(iVar1 + -0x3f7c1a78) = *(int *)(iVar1 + -0x3f7c1a78) + 1;
      *(longlong *)(iVar1 + -0x3f7c1a68) =
           lVar6 + CONCAT44(*(undefined4 *)(iVar1 + -0x3f7c1a64),
                            *(undefined4 *)(iVar1 + -0x3f7c1a68));
      return 0;
    }
  }
  else if (_DAT_c083e564 != 0) {
    sched_clock();
  }
  return 0xffffffea;
}
