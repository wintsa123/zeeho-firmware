// 功能：swap 读 bio 完成回调：无 I/O 错误时置 PageUptodate 并调用 swap_slot_free_notify；出错时置 PageError、清 uptodate 并打印 swap 读错误日志，然后 unlock_page 与 bio_put。
// 名称：end_swap_bio_read
// 地址：0xc0486244
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_swap_bio_read(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  puVar3 = (uint *)**(undefined4 **)(param_1 + 0x58);
  if (*(int *)(param_1 + 8) == 0) {
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 8;
    swap_slot_free_notify
              (puVar3,param_2,
               (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  }
  else {
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 2;
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar2 = puVar3;
    }
    disableIRQinterrupts();
    *puVar2 = *puVar2 & 0xfffffff7;
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x2c);
    printk(&DAT_c07549dc,uVar1 >> 0x14,uVar1 & 0xfffff,*(undefined4 *)(param_1 + 0x1c),
           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  }
  unlock_page(puVar3);
  bio_put(param_1);
  return;
}
