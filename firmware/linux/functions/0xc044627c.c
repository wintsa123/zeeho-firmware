// 功能：释放 POSIX timer：从 idr 删除、释放 sigqueue、put_pid 并通过 RCU 回收结构
// 名称：release_posix_timer
// 地址：0xc044627c
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_posix_timer(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    iVar3 = *(int *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0xc);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0x200;
  }
  put_pid(*(undefined4 *)(param_1 + 0x34),iVar1);
  sigqueue_free(*(undefined4 *)(param_1 + 0x38));
  call_rcu_sched(param_1 + 0x40,0xc0446269);
  return;
}
