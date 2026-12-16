// 功能：swap 写 bio 完成回调：检查 bio 状态，出错时置 PageError 并把页重新置脏，清除 PageReclaim/写回状态，解锁页唤醒等待者，最后 bio_put 释放 bio。
// 名称：end_swap_bio_write
// 地址：0xc0486174
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_swap_bio_write(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  char cVar5;
  byte in_Q;
  byte bVar6;
  uint in_cpsr;

  puVar4 = (uint *)**(undefined4 **)(param_1 + 0x58);
  if (*(int *)(param_1 + 8) != 0) {
    disableIRQinterrupts();
    *puVar4 = *puVar4 | 2;
    bVar6 = (in_cpsr >> 0x1b & 1) != 0;
    cVar5 = (in_cpsr >> 0x1c & 1) != 0;
    set_page_dirty(puVar4,param_2,
                   (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
    uVar1 = *(uint *)(iVar2 + 0x2c);
    printk(&DAT_c07549b0,uVar1 >> 0x14,uVar1 & 0xfffff,iVar2,*(undefined4 *)(param_1 + 0x18),
           *(undefined4 *)(param_1 + 0x1c));
    uVar1 = puVar4[5];
    iVar2 = uVar1 << 0x1f;
    if (iVar2 < 0) {
      puVar3 = (uint *)(uVar1 - 1);
    }
    else {
      puVar3 = puVar4;
    }
    param_2 = (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar1 & 2) != 0) << 2 |
                           cVar5 << 1 | bVar6) << 0x1b;
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xfffdffff;
  }
  end_page_writeback(puVar4,param_2);
  bio_put(param_1);
  return;
}
