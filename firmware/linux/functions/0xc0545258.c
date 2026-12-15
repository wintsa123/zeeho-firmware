// 功能：设置 GIC 中断状态：state=0 挂起（ISPENDR +0x200/ICPENDR +0x280）、state=1 激活（ISACTIVER +0x300/ICACTIVER +0x380）、state=2 屏蔽（ISENABLER +0x100/ICENABLER +0x180）；val 决定置位或清除，向对应寄存器写 1<<(irq&31)，其他 state 返回 -EINVAL。
// 名称：gic_irq_set_irqchip_state
// 地址：0xc0545258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_set_irqchip_state(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = 0x380;
    }
    else {
      iVar1 = 0x300;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      iVar1 = 0x100;
    }
    else {
      iVar1 = 0x180;
    }
  }
  else {
    if (param_2 != 0) {
      return 0xffffffea;
    }
    if (param_3 == 0) {
      iVar1 = 0x280;
    }
    else {
      iVar1 = 0x200;
    }
  }
  *(int *)(iVar1 + (*(uint *)(param_1 + 8) >> 5) * 4 + *(int *)(*(int *)(param_1 + 0x1c) + 0x88)) =
       1 << (*(uint *)(param_1 + 8) & 0x1f);
  return 0;
}
