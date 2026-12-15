// 功能：socket poll 入口：在协议支持且存在 NAPI 时先尝试 sk_busy_loop 忙轮询，再调用 sock->ops->poll 并或上额外事件位返回。
// 名称：sock_poll
// 地址：0xc0616554
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sock_poll(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  int iStack_14;

  iVar3 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(iVar3 + 0x14);
  uVar4 = 0;
  if ((*(int *)(iVar1 + 0xa4) != 0) && (uVar4 = 0, *(int *)(iVar1 + 0xa0) != 0)) {
    uVar2 = *(uint *)((uint)auStack_18 & 0xffffe000);
    uVar4 = (uVar2 & 3) >> 1;
    if ((int)(uVar2 << 0x1e) < 0) {
      uVar4 = 0;
    }
    else if (-1 < **(int **)(((uint *)((uint)auStack_18 & 0xffffe000))[3] + 4) << 0x1f) {
      if ((param_2 == 0) || (-1 < *(int *)(param_2 + 4) << 0x10)) {
        uVar4 = 0x8000;
      }
      else {
        iStack_14 = param_2;
        sk_busy_loop(iVar1,1);
        uVar4 = 0x8000;
        param_2 = iStack_14;
      }
    }
  }
  uVar2 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x20))(param_1,iVar3,param_2);
  return uVar2 | uVar4;
}
