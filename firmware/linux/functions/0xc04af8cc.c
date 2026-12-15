// 功能：bio 完成时的 buffer_head I/O 回调：从 bio->bi_private 取关联的 buffer_head，若 bio 标志中存在写错误位则给 bh 的 b_state 置 0x2000 错误标志，随后调用 bh->b_end_io(bh, bio->bi_status==0, ...) 通知上层，并 bio_put 释放 bio。
// 名称：end_bio_bh_io_sync
// 地址：0xc04af8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_bio_bh_io_sync(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  char in_OV;
  byte in_Q;

  puVar1 = *(uint **)(param_1 + 0x44);
  iVar2 = (uint)*(ushort *)(param_1 + 0x10) << 0x19;
  if (iVar2 < 0) {
    param_3 = (uint)(byte)((iVar2 == 0) << 3 | 0x10U |
                           ((*(ushort *)(param_1 + 0x10) & 0x80) != 0) << 2 | in_OV << 1 | in_Q) <<
              0x1b;
    disableIRQinterrupts();
    *puVar1 = *puVar1 | 0x2000;
  }
  (*(code *)puVar1[9])(puVar1,*(int *)(param_1 + 8) == 0,param_3);
  bio_put(param_1);
  return;
}
