// 功能：流式 socket 发送缓冲不足时等待内存：检查 socket 错误、信号与超时，计算可等待时间（含 prandom 抖动），释放锁后 schedule_timeout 睡眠并重获锁，返回 -ENOMEM/-EPIPE/-EAGAIN 等错误码。
// 名称：sk_stream_wait_memory
// 地址：0xc0620cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_stream_wait_memory(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  byte in_Q;
  uint in_cpsr;
  uint uVar13;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ****ppppuStack_1c;

  uVar6 = 0;
  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uVar8 = *param_2;
  uStack_2c = 0;
  ppppuStack_20 = &ppppuStack_20;
  uStack_24 = 0xc043a2f9;
  ppppuStack_1c = ppppuStack_20;
  if (*(int *)(param_1 + 0xe4) < *(int *)(param_1 + 0xd0)) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x54);
    if ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(), iVar2 != 0)) {
      uVar6 = prandom_u32();
      uVar6 = uVar6 % 0x14 + 2;
      uVar8 = uVar6;
    }
    else {
      uVar6 = 0;
    }
  }
  while( true ) {
    uVar3 = in_cpsr;
    if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) = *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) | 1;
      uVar3 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
    }
    prepare_to_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c,1);
    if ((*(int *)(param_1 + 300) != 0) || ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e) < 0))
    break;
    if (*param_2 == 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0x184) + 8) = *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
      uVar7 = 0xfffffff5;
      goto LAB_c0620e6c;
    }
    if (**(int **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      uVar7 = 0xfffffe00;
      if (*param_2 != 0x7fffffff) {
        uVar7 = 0xfffffffc;
      }
      goto LAB_c0620e6c;
    }
    uVar13 = uVar3;
    if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) & 0xfffffffe;
      uVar13 = uVar3 & 0xffffff00;
      in_Q = (uVar3 >> 0x1b & 1) != 0;
    }
    uVar3 = *(uint *)(param_1 + 0xe4);
    uVar5 = *(uint *)(param_1 + 0xd0);
    bVar11 = uVar5 <= uVar3;
    bVar12 = SBORROW4(uVar3,uVar5);
    bVar9 = (int)(uVar3 - uVar5) < 0;
    bVar10 = uVar3 == uVar5;
    if ((int)uVar3 < (int)uVar5) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x54);
      if (pcVar4 != (code *)0x0) {
        iVar2 = (*pcVar4)(param_1);
        bVar9 = iVar2 < 0;
        bVar11 = true;
        bVar12 = false;
        bVar10 = true;
        if (iVar2 == 0) goto LAB_c0620dbe;
      }
      bVar9 = false;
      bVar11 = true;
      bVar12 = false;
      bVar10 = false;
      uVar7 = 0;
      if (uVar6 == 0) goto LAB_c0620e6c;
    }
LAB_c0620dbe:
    bVar1 = bVar9 << 4 | bVar10 << 3 | bVar11 << 2 | bVar12 << 1 | in_Q;
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0x184) + 8) = *(uint *)(*(int *)(param_1 + 0x184) + 8) | 4;
    in_cpsr = uVar13 & 0xffffff00;
    in_Q = (uVar13 >> 0x1b & 1) != 0;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    release_sock(param_1,(uint)bVar1 << 0x1b);
    if ((*(int *)(param_1 + 300) == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e))) {
      if ((*(int *)(param_1 + 0xd0) <= *(int *)(param_1 + 0xe4)) ||
         (((pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x54), pcVar4 != (code *)0x0 &&
           (iVar2 = (*pcVar4)(param_1), iVar2 == 0)) || (uVar6 != 0)))) {
        uVar8 = schedule_timeout(uVar8);
        goto LAB_c0620e16;
      }
      lock_sock_nested(param_1,0);
      if (((*(int *)(param_1 + 300) == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e)))
         && ((*(int *)(param_1 + 0xe4) < *(int *)(param_1 + 0xd0) &&
             (pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x54), pcVar4 != (code *)0x0))))
      goto LAB_c0620e3e;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
    }
    else {
LAB_c0620e16:
      lock_sock_nested(param_1,0);
      if (((*(int *)(param_1 + 300) == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x17e) << 0x1e)))
         && ((*(int *)(param_1 + 0xe4) < *(int *)(param_1 + 0xd0) &&
             (pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x54), pcVar4 != (code *)0x0)))) {
LAB_c0620e3e:
        (*pcVar4)(param_1);
      }
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
      if (uVar6 != 0) {
        if (*param_2 == 0x7fffffff) {
          uVar8 = 0x7fffffff;
        }
        else {
          uVar8 = uVar8 + (*param_2 - uVar6);
          uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        }
      }
    }
    uVar6 = 0;
    *param_2 = uVar8;
  }
  uVar7 = 0xffffffe0;
LAB_c0620e6c:
  finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
  return uVar7;
}
