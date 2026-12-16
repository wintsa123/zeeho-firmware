// 功能：在 inode 写回锁上睡眠：以 I_SYNC 位所属 bit_waitqueue 调用 prepare_to_wait 以不可中断(2) 状态入队；若 inode->i_state 的 0x80 位仍置位则 schedule() 让出 CPU，随后 finish_wait 清理等待项返回。
// 名称：inode_sleep_on_writeback
// 地址：0xc04aadb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_sleep_on_writeback(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  uStack_24 = 0;
  pppuStack_18 = &pppuStack_18;
  uStack_1c = 0xc043a2f9;
  pppuStack_14 = pppuStack_18;
  uVar1 = bit_waitqueue(param_1 + 0x60,7);
  prepare_to_wait(uVar1,&uStack_24,2);
  if ((*(uint *)(param_1 + 0x60) & 0x80) == 0) {
    finish_wait(uVar1,&uStack_24);
    return;
  }
  schedule();
  finish_wait(uVar1,&uStack_24);
  return;
}
