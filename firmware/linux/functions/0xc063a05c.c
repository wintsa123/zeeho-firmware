// 功能：把 socket 从 reuseport 组摘除：清空 sk 的组指针，在组数组中查找并删除该 socket（末尾元素补位），组内成员清零时用 call_rcu_sched 异步释放组结构。
// 名称：reuseport_detach_sock
// 地址：0xc063a05c
// 组件：Linux
// 反编译器：Ghidra 12.2

void reuseport_detach_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_10;

  piVar1 = (int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200);
  *(int **)(((uint)&uStack_10 & 0xffffe000) + 4) = piVar1;
  iVar4 = *(int *)(param_1 + 0x1bc);
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  uVar3 = (uint)*(ushort *)(iVar4 + 10);
  uStack_10 = param_4;
  if (uVar3 != 0) {
    piVar1 = (int *)(iVar4 + 0xc);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 == param_1) {
        piVar1 = *(int **)(iVar4 + (uVar3 + 3) * 4);
        *(int **)(iVar4 + (uVar2 + 4) * 4) = piVar1;
        *(short *)(iVar4 + 10) = (short)(uVar3 - 1);
        if ((uVar3 - 1 & 0xffff) == 0) {
          call_rcu_sched(iVar4,0xc063a0d5);
          __local_bh_enable_ip(0xc063a0a6,0x200);
          return;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  __local_bh_enable_ip(0xc063a0a6,0x200,piVar1,param_4);
  return;
}
