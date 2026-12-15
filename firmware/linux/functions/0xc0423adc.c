// 功能：PTRACE_PEEKSIGINFO 实现：从用户读取请求参数，按信号队列遍历并复制匹配的 siginfo 到用户缓冲，处理偏移、掩码与条件重调度。
// 名称：ptrace_peek_siginfo
// 地址：0xc0423adc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ptrace_peek_siginfo(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;

  piVar4 = &iStack_b0;
  uVar2 = *(uint *)(((uint)&iStack_b0 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(&iStack_b0,param_2,0x10);
    piVar4 = (int *)((int)&iStack_a0 - iVar1);
    if (iVar1 == 0) {
      if (((uStack_a8 & 0xfffffffe) != 0) || (iStack_a4 < 0)) {
        return -0x16;
      }
      if (iStack_ac != 0) {
        return 0;
      }
      if (uStack_a8 == 0) {
        piVar4 = (int *)(param_1 + 0x358);
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 0x338) + 0x20);
      }
      iVar1 = 0;
      if (iStack_a4 != 0) {
        iVar5 = 0;
        while( true ) {
          disableIRQinterrupts();
          piVar3 = (int *)*piVar4;
          if (piVar4 == piVar3) break;
          iVar1 = iStack_b0 + iVar5 + -1;
          if (iStack_b0 + iVar5 != 0) {
            do {
              piVar3 = (int *)*piVar3;
              iVar1 = iVar1 + -1;
              if (piVar4 == piVar3) goto LAB_c0423b60;
            } while (iVar1 != -1);
          }
          if (piVar3[5] < 0) {
            mmiocpy(&iStack_a0,piVar3 + 3,0x80);
            enableIRQinterrupts();
          }
          else {
            iStack_a0 = piVar3[3];
            iStack_9c = piVar3[4];
            iStack_98 = piVar3[5];
            iStack_94 = piVar3[6];
            iStack_90 = piVar3[7];
            iStack_8c = piVar3[8];
            iStack_88 = piVar3[9];
            iStack_84 = piVar3[10];
            enableIRQinterrupts();
          }
          iVar1 = copy_siginfo_to_user(param_3,&iStack_a0);
          if ((iVar1 != 0) ||
             (iVar1 = __put_user_4(param_3 + 8,*(int *)(((uint)&iStack_b0 & 0xffffe000) + 8) + -1,
                                   iStack_98), iVar1 != 0)) {
            iVar1 = -0xe;
            goto LAB_c0423b64;
          }
          param_3 = param_3 + 0x80;
          iVar5 = iVar5 + 1;
          iVar1 = 0;
          if ((**(int **)(*(int *)(((uint)&iStack_b0 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) ||
             (_cond_resched(), iStack_a4 <= iVar5)) goto LAB_c0423b64;
        }
LAB_c0423b60:
        enableIRQinterrupts();
        iVar1 = 0;
LAB_c0423b64:
        if (0 < iVar5) {
          return iVar5;
        }
      }
      return iVar1;
    }
  }
  else {
    iVar1 = 0x10;
  }
  __memzero(piVar4,iVar1);
  return -0xe;
}
