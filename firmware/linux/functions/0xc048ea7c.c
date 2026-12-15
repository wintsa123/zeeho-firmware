// 功能：锁定 zspage 的所有页：沿页链逐页检查并 __lock_page，防止并发迁移或释放；关中断以稳定遍历
// 名称：lock_zspage
// 地址：0xc048ea7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void lock_zspage(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  puVar6 = *(uint **)(param_1 + 0xc);
  do {
    uVar3 = puVar6[5];
    iVar2 = uVar3 << 0x1f;
    puVar5 = puVar6;
    if (iVar2 < 0) {
      puVar5 = (uint *)(uVar3 - 1);
    }
    bVar1 = (iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar3 & 2) != 0) << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    uVar4 = *puVar5;
    *puVar5 = uVar4 | 1;
    uVar3 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
    if ((int)(uVar4 << 0x1f) < 0) {
      __lock_page(puVar6,(uint)bVar1 << 0x1b);
      uVar4 = *puVar6;
      in_cpsr = uVar3;
    }
    else {
      uVar4 = *puVar6;
      in_cpsr = uVar3;
    }
  } while ((-1 < (int)(uVar4 << 0x17)) && (puVar6 = (uint *)puVar6[2], puVar6 != (uint *)0x0));
  return;
}
