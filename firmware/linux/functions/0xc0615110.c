// 功能：为串口 USB 端点批量预分配请求：最多 16 个或按剩余配额调用 gs_alloc_req，初始化每个 request 的回调与链表节点并挂到队列，计数参数递增。
// 名称：gs_alloc_requests
// 地址：0xc0615110
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_alloc_requests(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_4 == (int *)0x0) {
    iVar3 = 0x10;
  }
  else {
    iVar3 = 0x10 - *param_4;
  }
  iVar1 = 0;
  while( true ) {
    iVar4 = iVar1 + 1;
    if (iVar3 <= iVar1) {
      return 0;
    }
    iVar1 = gs_alloc_req(param_1,*(undefined2 *)(param_1 + 0x1a),0x2080020);
    if (iVar1 == 0) break;
    *(undefined4 *)(iVar1 + 0x1c) = param_3;
    piVar2 = (int *)param_2[1];
    param_2[1] = iVar1 + 0x24;
    *(int **)(iVar1 + 0x24) = param_2;
    *(int **)(iVar1 + 0x28) = piVar2;
    *piVar2 = iVar1 + 0x24;
    iVar1 = iVar4;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
  }
  if (param_2 == (int *)*param_2) {
    return 0xfffffff4;
  }
  return 0;
}
