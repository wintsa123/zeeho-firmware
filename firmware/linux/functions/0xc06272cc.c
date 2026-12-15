// 功能：进程上下文 busy polling：按 sk->sk_napi_id 在 napi_hash 查找 NAPI，循环调用驱动 poll 回调并维护预算与时间限制，处理 softirq 挂起和 napi_complete_done，直到收到数据或超过时限，返回是否有事件处理。
// 名称：sk_busy_loop
// 地址：0xc06272cc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool sk_busy_loop(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  uint in_cpsr;
  uint uVar7;
  undefined8 uVar8;
  int iStack_30;
  int iStack_2c;

  if (param_2 == 0) {
    uVar8 = sched_clock();
    iStack_30 = *(int *)(param_1 + 0xa4) +
                ((uint)uVar8 >> 10 | (int)((ulonglong)uVar8 >> 0x20) << 0x16);
  }
  else {
    iStack_30 = 0;
  }
  iVar3 = *(int *)(&DAT_c0800f34 + (*(uint *)(param_1 + 0xa0) & 0xff) * 4);
  if (iVar3 == 0) {
    return false;
  }
  while( true ) {
    puVar1 = (undefined4 *)(iVar3 + -0x60);
    if (puVar1 == (undefined4 *)0x0) {
      return false;
    }
    if (*(uint *)(param_1 + 0xa0) == puVar1[0x1a]) break;
    iVar3 = puVar1[0x18];
    if (iVar3 == 0) {
      return false;
    }
  }
  pcVar6 = (code *)0x0;
  if (*(int *)(puVar1[6] + 0x130) != 0) {
    pcVar6 = *(code **)(*(int *)(puVar1[6] + 0x130) + 0x58);
  }
  piVar5 = (int *)((uint)&iStack_30 & 0xffffe000);
  do {
    piVar5[1] = piVar5[1] + 0x200;
    if (pcVar6 == (code *)0x0) {
      if (-1 < (int)(puVar1[2] << 0x1e)) {
        disableIRQinterrupts();
        uVar4 = puVar1[2];
        puVar1[2] = uVar4 | 1;
        uVar7 = in_cpsr & 0xffffff00;
        in_cpsr = uVar7;
        if ((-1 < (int)(uVar4 << 0x1f)) && ((int)(puVar1[2] << 0x1f) < 0)) {
          iVar3 = (*(code *)puVar1[5])(puVar1,8);
          in_cpsr = uVar7;
          if (iVar3 != 8) goto LAB_c0627348;
          napi_complete_done(puVar1,8);
          in_cpsr = uVar7;
          if (-1 < (int)(puVar1[2] << 0x1e)) {
            disableIRQinterrupts();
            uVar4 = puVar1[2];
            puVar1[2] = uVar4 | 1;
            puVar2 = DAT_c08345c4;
            in_cpsr = uVar7 & 0xffffff00;
            if (-1 < (int)(uVar4 << 0x1f)) {
              iStack_2c = (uint)(byte)((uVar4 << 0x1f == 0) << 3 | ((uVar4 & 2) != 0) << 2 |
                                       ((uVar7 >> 0x1c & 1) != 0) << 1 | (uVar7 >> 0x1b & 1) != 0)
                          << 0x1b;
              disableIRQinterrupts();
              DAT_c08345c4 = puVar1;
              *puVar1 = &DAT_c08345c0;
              puVar1[1] = puVar2;
              *puVar2 = puVar1;
              __raise_softirq_irqoff(3);
              in_cpsr = in_cpsr & 0xffffff00;
              iRam00000184 = iRam00000184 + 8;
              __local_bh_enable_ip(0xc0627396,0x200);
              goto LAB_c0627364;
            }
          }
          iRam00000184 = iRam00000184 + 8;
          __local_bh_enable_ip(0xc0627396,0x200);
          goto LAB_c0627364;
        }
      }
      __local_bh_enable_ip(0xc0627396,0x200);
    }
    else {
      iVar3 = (*pcVar6)(puVar1);
LAB_c0627348:
      if (iVar3 < 1) {
        iStack_2c = iVar3;
        __local_bh_enable_ip(0xc0627396,0x200);
        if (iStack_2c == -1) {
LAB_c0627388:
          iVar3 = *(int *)(param_1 + 0x7c);
LAB_c062738a:
          return param_1 + 0x7c != iVar3;
        }
      }
      else {
        iRam00000184 = iRam00000184 + iVar3;
        __local_bh_enable_ip(0xc0627396,0x200);
      }
    }
LAB_c0627364:
    iVar3 = *(int *)(param_1 + 0x7c);
    if (((param_2 != 0) || (param_1 + 0x7c != iVar3)) || (*piVar5 << 0x1e < 0)) goto LAB_c062738a;
    uVar8 = sched_clock();
    if ((int)(iStack_30 - ((uint)uVar8 >> 10 | (int)((ulonglong)uVar8 >> 0x20) << 0x16)) < 0)
    goto LAB_c0627388;
  } while( true );
}
