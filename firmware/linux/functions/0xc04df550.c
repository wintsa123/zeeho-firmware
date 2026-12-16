// 功能：发送同步 FUSE 请求：检查连接、设置发送时间和状态、调用 queue_request 入队，再在请求 waitq 上等待完成；被信号打断时发送 INTERRUPT 请求并继续等待。
// 名称：__fuse_request_send
// 地址：0xc04df550
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fuse_request_send(int param_1,int *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  byte in_Q;
  undefined1 auStack_2c [20];

  if (param_2[8] << 0x1d < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04df686);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    param_2[0x1d] = -0x6b;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  piVar7 = param_2 + 4;
  cVar8 = SCARRY4(uVar4,1);
  *(uint *)(param_1 + 0x30) = uVar4 + 1;
  iVar3 = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar4);
  *(int *)(param_1 + 0x34) = iVar3;
  param_2[0xc] = uVar4 + 1;
  param_2[0xd] = iVar3;
  queue_request(param_1 + 0x20);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = *piVar7 + 1;
  if ((int)((uint)*(byte *)(param_1 + 0xb2) << 0x1b) < 0) {
LAB_c04df612:
    if (param_2[8] << 0x1e < 0) {
LAB_c04df650:
      if (-1 < param_2[8] << 0x16) {
        init_wait_entry(auStack_2c,(param_2[8] & 0x3ffU) >> 9);
        while (prepare_to_wait_event(param_2 + 0x26,auStack_2c,2), -1 < param_2[8] << 0x16) {
          schedule();
        }
        finish_wait(param_2 + 0x26,auStack_2c);
      }
    }
    else if (-1 < param_2[8] << 0x16) {
      init_wait_entry(auStack_2c,(param_2[8] & 0x3ffU) >> 9);
      while (iVar3 = prepare_to_wait_event(param_2 + 0x26,auStack_2c,0x82), -1 < param_2[8] << 0x16)
      {
        if (iVar3 != 0) {
          if (param_2[8] << 0x18 < 0) {
            piVar6 = (int *)param_2[1];
            iVar3 = *param_2;
            *(int **)(iVar3 + 4) = piVar6;
            *piVar6 = iVar3;
            *param_2 = 0x100;
            param_2[1] = 0x200;
            if (param_2[4] < 2) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc04df6c8);
              (*pcVar1)();
            }
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              bVar2 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar2);
            *piVar7 = *piVar7 + -1;
            param_2[0x1d] = -4;
            return;
          }
          goto LAB_c04df650;
        }
        schedule();
      }
      finish_wait(param_2 + 0x26,auStack_2c);
    }
  }
  else if (-1 < param_2[8] << 0x16) {
    init_wait_entry(auStack_2c,(param_2[8] & 0x3ffU) >> 9);
    while( true ) {
      iVar3 = prepare_to_wait_event(param_2 + 0x26,auStack_2c,1);
      uVar4 = param_2[8];
      iVar5 = uVar4 << 0x16;
      if (iVar5 < 0) break;
      if (iVar3 != 0) {
        disableIRQinterrupts();
        param_2[8] = param_2[8] | 0x20;
        if ((param_2[8] << 0x17 < 0) && (-1 < param_2[8] << 0x16)) {
          queue_interrupt_part_0
                    (param_1 + 0x20,param_2,
                     (uint)(byte)((iVar5 == 0) << 3 | ((uVar4 & 0x400) != 0) << 2 | cVar8 << 1 |
                                 in_Q) << 0x1b);
        }
        goto LAB_c04df612;
      }
      schedule();
    }
    finish_wait(param_2 + 0x26,auStack_2c);
  }
  return;
}
