// 功能：把 RPC 请求写入硬件 IPC 通道：为大消息分配序列号与共享缓冲并写尾部 seq，锁定硬件后 rpc_copy 并调用 ipc_trace_event
// 名称：rpc_write_hw
// 地址：0xc0417f78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rpc_write_hw(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;

  pcVar1 = _DAT_c08362f8;
  if (*(ushort *)(param_1 + 8) < 0x3d) goto LAB_c0417f8c;
  pcVar6 = _DAT_c08362f8 + 0x59c;
  mutex_lock(pcVar6);
  iVar4 = *(int *)(pcVar1 + 0x598) + 1;
  *(int *)(pcVar1 + 0x598) = iVar4;
  mutex_unlock(pcVar6);
  iVar8 = *(int *)(param_1 + 0x18);
  uVar5 = *(ushort *)(param_1 + 8) + 3 & 0xfffffffc;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar7 = iVar8 + uVar5;
  if (*(ushort *)(param_1 + 8) < 0x1001) {
LAB_c0418040:
    *(int *)(param_1 + 0xc) = iVar7 + -0x7f000000;
  }
  else {
    iVar3 = sp_chunk_pa(iVar7);
    *(int *)(param_1 + 0xc) = iVar3;
    if (iVar3 == 0) goto LAB_c0418040;
  }
  *(int *)(iVar8 + uVar5) = iVar4;
  *(int *)(param_1 + 0x10) = iVar4;
LAB_c0417f8c:
  mutex_lock(_DAT_c08362f8 + 0x30);
  iVar4 = 0x1f5;
  while (((_DAT_f0808104 & 0xfffff0) != 0 || (*_DAT_c08362f8 == '\0'))) {
    usleep_range(1000);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      printk(&DAT_c074b530);
      uVar2 = 0xfffffff5;
LAB_c0417ff8:
      mutex_unlock(_DAT_c08362f8 + 0x30);
      return uVar2;
    }
  }
  rpc_copy(0xf0808110,param_1);
  if (*(char *)(param_1 + 0xb) < '\0') {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 1;
  }
  ipc_trace_event(uVar2,param_1);
  uVar2 = 0;
  _DAT_f0808100 = 1;
  goto LAB_c0417ff8;
}
