// 功能：初始化 open_request 的接收窗口：按监听套接字的窗口缩放与初始窗口，调用 tcp_select_initial_window 设置 rcv_wnd 与窗口字段。
// 名称：tcp_openreq_init_rwin
// 地址：0xc066d6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066d70c) */

void tcp_openreq_init_rwin(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cStack_19;

  uVar2 = *(int *)(param_2 + 0xac) - (*(int *)(param_2 + 0xac) >> 1);
  uVar3 = (uint)*(ushort *)(param_2 + 0x468);
  uVar1 = *(uint *)((*(uint *)(param_3 + 0x14) & 0xfffffffc) + 0x1c);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)(param_3 + 0x10) + 0x10))(param_3);
  }
  if ((uVar3 != 0) && ((int)uVar3 <= (int)uVar1)) {
    uVar1 = uVar3;
  }
  uVar3 = *(uint *)(param_2 + 1000);
  if (uVar3 == 0) {
    uVar3 = *(uint *)((*(uint *)(param_3 + 0x14) & 0xfffffffc) + 8);
  }
  *(uint *)(param_1 + 0x68) = uVar3;
  if (((int)((uint)*(byte *)(param_2 + 0xe0) << 0x1a) < 0) && (uVar3 == 0 || uVar2 < uVar3)) {
    *(uint *)(param_1 + 0x68) = uVar2;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xa9) << 0x1f) < 0) {
    uVar1 = uVar1 - 0xc;
  }
  tcp_select_initial_window
            (uVar2,uVar1,param_1 + 0x60,param_1 + 0x68,(*(byte *)(param_1 + 0xa9) & 7) >> 2,
             &cStack_19,*(undefined4 *)((*(uint *)(param_3 + 0x14) & 0xfffffffc) + 0x34));
  *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) & 0xf | cStack_19 << 4;
  return;
}
