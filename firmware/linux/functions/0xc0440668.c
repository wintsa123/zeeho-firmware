// 功能：持锁按 set/clear 掩码修改 IRQ 描述符的 status 状态位，用于设置强制线程化、per-CPU 等属性
// 名称：irq_modify_status
// 地址：0xc0440668
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_modify_status(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 auStack_14 [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_14,0);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x3c) = param_3 & 0xfff0f | *(uint *)(iVar1 + 0x3c) & ~(param_2 & 0xfff0f);
    uVar2 = **(uint **)(iVar1 + 0x1c);
    **(uint **)(iVar1 + 0x1c) = uVar2 & 0xffff53f0;
    uVar3 = *(uint *)(iVar1 + 0x3c);
    if ((int)(uVar3 << 0x12) < 0) {
      **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x400;
      uVar3 = *(uint *)(iVar1 + 0x3c);
    }
    if ((int)(uVar3 << 0x16) < 0) {
      **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x800;
      uVar3 = *(uint *)(iVar1 + 0x3c);
    }
    if ((int)(uVar3 << 0x11) < 0) {
      **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x8000;
      uVar3 = *(uint *)(iVar1 + 0x3c);
    }
    if ((int)(uVar3 << 0x17) < 0) {
      **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x2000;
      uVar3 = *(uint *)(iVar1 + 0x3c);
    }
    uVar3 = uVar3 & 0xf;
    if (uVar3 == 0) {
      uVar3 = uVar2 & 0xf;
    }
    **(uint **)(iVar1 + 0x1c) = uVar3 | **(uint **)(iVar1 + 0x1c);
    __irq_put_desc_unlock(iVar1,auStack_14[0],0);
  }
  return;
}
