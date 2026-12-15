// 功能：探测期间读取并屏蔽已触发的 IRQ：扫描探测位图，关闭命中的中断并更新探测结果
// 名称：probe_irq_mask
// 地址：0xc044158c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04415fe) */

uint probe_irq_mask(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = irq_to_desc(0);
  uVar3 = 0;
  uVar4 = 0;
  do {
    if (iVar1 != 0) {
      disableIRQinterrupts();
      uVar2 = *(uint *)(iVar1 + 0x40);
      if ((uVar2 & 1) != 0) {
        if (((int)uVar3 < 0x10) && (-1 < (int)(uVar2 << 0x18))) {
          uVar4 = uVar4 | 1 << (uVar3 & 0xff);
        }
        *(uint *)(iVar1 + 0x40) = uVar2 & 0xfffffffe;
        irq_shutdown(iVar1);
      }
      enableIRQinterrupts();
    }
    uVar3 = uVar3 + 1;
    iVar1 = irq_to_desc(uVar3);
  } while ((int)uVar3 < 0x100);
  mutex_unlock(&DAT_c08153e8);
  return uVar4 & param_1;
}
