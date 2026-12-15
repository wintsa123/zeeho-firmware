// 功能：实现流式套接字连接核心逻辑：处理 AF_UNSPEC 断开、状态检查、调用协议 connect 并等待非阻塞/超时完成，处理信号中断，成功后置 TCP_ESTABLISHED、清错误队列并返回 0 或错误码。
// 名称：__inet_stream_connect
// 地址：0xc067a3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int __inet_stream_connect(int *param_1,short *param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  iVar5 = param_1[5];
  if (param_3 < 2) {
    return -0x16;
  }
  if (*param_2 == 0) {
    iVar5 = (**(code **)(*(int *)(iVar5 + 0x20) + 8))(iVar5,param_4);
    if (iVar5 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 4;
    }
    *param_1 = iVar3;
    return iVar5;
  }
  iVar3 = *param_1;
  if (iVar3 == 2) {
    iVar3 = -0x72;
  }
  else {
    if (iVar3 == 3) {
      return -0x6a;
    }
    if (iVar3 != 1) {
      return -0x16;
    }
    if (*(char *)(iVar5 + 0x12) != '\a') {
      return -0x6a;
    }
    iVar3 = (**(code **)(*(int *)(iVar5 + 0x20) + 4))(iVar5);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = -0x73;
    *param_1 = 2;
  }
  if (param_4 << 0x14 < 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x150);
  }
  if ((0xc >> (uint)*(byte *)(iVar5 + 0x12)) << 0x1f < 0) {
    if (*(char *)(iVar5 + 0xe1) == '\x06') {
      uVar7 = 0;
      if (*(int *)(iVar5 + 0x584) != 0) {
        uVar7 = (uint)(*(int *)(*(int *)(iVar5 + 0x584) + 0x14) != 0);
      }
    }
    else {
      uVar7 = 0;
    }
    if (iVar6 == 0) {
      return iVar3;
    }
    uStack_3c = 0;
    uStack_38 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
    uStack_34 = 0xc043a1d5;
    pppppppuStack_30 = &pppppppuStack_30;
    pppppppuStack_2c = pppppppuStack_30;
    add_wait_queue(*(undefined4 *)(iVar5 + 0xb4),&uStack_3c);
    *(uint *)(iVar5 + 0x19c) = *(int *)(iVar5 + 0x19c) + uVar7;
    iVar2 = iVar6;
    while ((0xc >> *(sbyte *)(iVar5 + 0x12)) << 0x1f < 0) {
      release_sock(iVar5);
      iVar2 = wait_woken(&uStack_3c,1,iVar2);
      lock_sock_nested(iVar5,0);
      if (**(int **)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        remove_wait_queue(*(undefined4 *)(iVar5 + 0xb4),&uStack_3c);
        *(uint *)(iVar5 + 0x19c) = *(int *)(iVar5 + 0x19c) - uVar7;
        if (iVar2 == 0) {
          return iVar3;
        }
        goto LAB_c067a506;
      }
      if (iVar2 == 0) {
        remove_wait_queue(*(undefined4 *)(iVar5 + 0xb4),&uStack_3c);
        *(uint *)(iVar5 + 0x19c) = *(int *)(iVar5 + 0x19c) - uVar7;
        return iVar3;
      }
    }
    remove_wait_queue(*(undefined4 *)(iVar5 + 0xb4),&uStack_3c);
    *(uint *)(iVar5 + 0x19c) = *(int *)(iVar5 + 0x19c) - uVar7;
LAB_c067a506:
    iVar3 = -0x200;
    if (iVar6 != 0x7fffffff) {
      iVar3 = -4;
    }
    if (**(int **)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      return iVar3;
    }
  }
  if (*(char *)(iVar5 + 0x12) != '\a') {
    *param_1 = 3;
    return 0;
  }
  if (*(int *)(iVar5 + 300) != 0) {
    piVar4 = (int *)(iVar5 + 300);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = 0;
    iVar6 = -iVar3;
    if (iVar3 != 0) goto LAB_c067a54c;
  }
  iVar6 = -0x67;
LAB_c067a54c:
  *param_1 = 1;
  iVar5 = (**(code **)(*(int *)(iVar5 + 0x20) + 8))(iVar5,param_4);
  if (iVar5 != 0) {
    *param_1 = 4;
  }
  return iVar6;
}
