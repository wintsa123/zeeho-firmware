// 功能：unix 监听：校验流套接字已绑定，设置 backlog 和 TCP_LISTEN 状态，backlog 增大时唤醒等待者。
// 名称：unix_listen
// 地址：0xc0695304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_listen(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((*(ushort *)(param_1 + 4) & 0xfffb) == 1) {
    if (*(int *)(iVar1 + 0x1c8) == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      if ((*(char *)(iVar1 + 0x12) == '\a') || (*(char *)(iVar1 + 0x12) == '\n')) {
        if (*(uint *)(iVar1 + 0x138) < param_2) {
          __wake_up(iVar1 + 0x204,1,0,0,param_4);
        }
        *(uint *)(iVar1 + 0x138) = param_2;
        *(undefined1 *)(iVar1 + 0x12) = 10;
        uVar2 = 0;
        init_peercred(iVar1);
      }
      else {
        uVar2 = 0xffffffea;
      }
      put_pid(0);
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
