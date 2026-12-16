// 功能：进程退出时清理所有被追踪关系：遍历 ptraced 链表，向被追踪者发送 SIGKILL、解除 ptrace 关联并按需 detach 或挂入父进程。
// 名称：exit_ptrace
// 地址：0xc0423fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_ptrace(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  piVar4 = *(int **)(param_1 + 0x20c);
  if ((int *)(param_1 + 0x20c) != piVar4) {
    piVar2 = param_2;
    piVar1 = (int *)*piVar4;
    do {
      piVar3 = piVar4 + -0x85;
      if (piVar4[-0x81] << 8 < 0) {
        send_sig_info(9,2,piVar3,piVar4[-0x81] << 8,param_4);
        piVar2 = extraout_r1;
      }
      __ptrace_unlink(piVar3,piVar2);
      if ((piVar4[-0x1f] == 0x20) &&
         (uVar7 = __ptrace_detach_part_0(param_1), piVar3 = (int *)((ulonglong)uVar7 >> 0x20),
         (int)uVar7 != 0)) {
        iVar5 = *param_2;
        *(int **)(iVar5 + 4) = piVar4;
        *piVar4 = iVar5;
        piVar4[1] = (int)param_2;
        *param_2 = (int)piVar4;
      }
      bVar6 = (int *)(param_1 + 0x20c) != piVar1;
      piVar2 = piVar3;
      piVar4 = piVar1;
      piVar1 = (int *)*piVar1;
    } while (bVar6);
  }
  return;
}
