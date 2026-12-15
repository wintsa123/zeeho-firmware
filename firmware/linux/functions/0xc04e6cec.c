// 功能：处理 FUSE 通知的 poll 唤醒：在连接通知链表里按 nodeid 与 generation 查找订阅节点，命中后 __wake_up_sync 唤醒对应 poll 等待队列。
// 名称：fuse_notify_poll_wakeup
// 地址：0xc04e6cec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_notify_poll_wakeup(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = param_2[1];
  iVar1 = *(int *)(param_1 + 0x78);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(iVar1 + -0x24);
    piVar2 = (int *)(iVar1 + 4);
    bVar5 = uVar3 <= uVar4;
    if (uVar4 == uVar3) {
      bVar5 = *(uint *)(iVar1 + -0x28) <= *param_2;
    }
    if (bVar5) {
      bVar5 = uVar4 <= uVar3;
      if (uVar3 == uVar4) {
        bVar5 = *param_2 <= *(uint *)(iVar1 + -0x28);
      }
      if (bVar5) {
        __wake_up_sync(iVar1 + 0xc,1,1,uVar3,param_4);
        return 0;
      }
    }
    else {
      piVar2 = (int *)(iVar1 + 8);
    }
    iVar1 = *piVar2;
  } while( true );
}
