// 功能：创建 PF_KEY 套接字：要求 CAP_NET_ADMIN 权限，协议族必须 PF_KEY(15)、类型 SOCK_RAW、协议 PF_KEY(2)；sk_alloc 与 sock_init_data 初始化后设置析构函数和 dump_lock，递增引用，并在全局互斥锁下把套接字按网络命名空间挂入链表。
// 名称：pfkey_create
// 地址：0xc06c509c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_create(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  iVar2 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (*(short *)(param_2 + 4) == 3) {
    if (param_3 == 2) {
      iVar2 = sk_alloc(param_1,0xf,0x24000c0,&DAT_c0833cfc,param_4);
      if (iVar2 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        __mutex_init(iVar2 + 0x1f8,"&pfk->dump_lock",&DAT_c084f4a0);
        *(undefined **)(param_2 + 0x18) = &DAT_c06fd400;
        sock_init_data(param_2,iVar2);
        piVar4 = (int *)(iVar6 + 4);
        HintPreloadData(piVar4);
        *(undefined2 *)(iVar2 + 0x10) = 0xf;
        *(undefined4 *)(iVar2 + 0x1b8) = 0xc06c4e4d;
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        piVar5 = *(int **)(DAT_c082e988 + 8);
        mutex_lock(&DAT_c0833dc4);
        piVar4 = (int *)(iVar2 + 100);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        piVar4 = (int *)*piVar5;
        if ((*(uint *)(iVar2 + 0x10) & 0x1000ffff) == 0x1000000a) {
          if (piVar4 == (int *)0x0) {
            *(undefined4 *)(iVar2 + 0x54) = 0;
            *(int **)(iVar2 + 0x58) = piVar5;
            *piVar5 = iVar2 + 0x54;
          }
          else {
            do {
              piVar5 = piVar4;
              piVar4 = (int *)*piVar5;
            } while ((int *)*piVar5 != (int *)0x0);
            *(undefined4 *)(iVar2 + 0x54) = 0;
            *(int **)(iVar2 + 0x58) = piVar5;
            *piVar5 = iVar2 + 0x54;
          }
        }
        else {
          *(int **)(iVar2 + 0x54) = piVar4;
          *(int **)(iVar2 + 0x58) = piVar5;
          *piVar5 = iVar2 + 0x54;
          if (piVar4 != (int *)0x0) {
            piVar4[1] = iVar2 + 0x54;
          }
        }
        mutex_unlock(&DAT_c0833dc4);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xffffffa3;
    }
  }
  else {
    uVar3 = 0xffffffa2;
  }
  return uVar3;
}
