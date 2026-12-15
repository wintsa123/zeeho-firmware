// 功能：waitid 的 WNOWAIT 路径：拷贝子进程 rusage 与 siginfo 信息到用户空间，释放 task 引用并按需返回结果。
// 名称：wait_noreap_copyout
// 地址：0xc041f724
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_noreap_copyout(int param_1,__rusage_who_t param_2,int param_3,undefined4 param_4,
                       short param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined1 auStack_98 [128];

  iVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = getrusage(param_2,(rusage *)0xfffffffe);
  }
  piVar4 = (int *)(param_2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_task_struct(param_2);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(*(int *)(param_1 + 0xc),
                         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,0x11);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(extraout_r3 + 4,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1
                         ,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(extraout_r3_00 + 8,
                         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,(int)param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(extraout_r3_01 + 0xc,
                         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(extraout_r3_02 + 0x10,
                         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = __put_user_4(extraout_r3_03 + 0x14,
                         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,param_6);
  }
  if (iVar2 == 0) {
    iVar2 = param_3;
  }
  return iVar2;
}
