// 功能：把已取出的请求重新放回队列：从当前派发上下文调整后调用 __elv_add_request，以 requeue 类型重新加入调度器并恢复队列计数。
// 名称：elv_requeue_request
// 地址：0xc05197a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_requeue_request(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(uint *)(param_2 + 0x28);
  uVar5 = *(uint *)(param_2 + 0x2c);
  if (((uVar4 & 0x8000) != 0) && (*(int *)(param_2 + 0x24) == 1)) {
    uVar2 = 1;
    if (uVar5 >> 0x1d != 0) {
      uVar2 = (uVar4 & 0xf) >> 3;
    }
    iVar1 = param_1 + uVar2 * 4;
    *(int *)(iVar1 + 0x298) = *(int *)(iVar1 + 0x298) + -1;
    uVar4 = *(uint *)(param_2 + 0x28);
    uVar5 = *(uint *)(param_2 + 0x2c);
    if (((uVar4 & 0x1000) != 0) &&
       (pcVar3 = *(code **)(**(int **)(param_1 + 0xc) + 0x28), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
      uVar4 = *(uint *)(param_2 + 0x28);
      uVar5 = *(uint *)(param_2 + 0x2c);
    }
  }
  iVar1 = *(int *)(param_2 + 0x18);
  *(uint *)(param_2 + 0x28) = uVar4 & 0xffff7fff;
  *(uint *)(param_2 + 0x2c) = uVar5;
  if ((*(int *)(iVar1 + 0x25c) != 0) && ((uVar4 & 0x8000000) == 0)) {
    *(int *)(iVar1 + 0x264) = *(int *)(iVar1 + 0x264) + -1;
  }
  __elv_add_request(param_1,param_2,4);
  return;
}
