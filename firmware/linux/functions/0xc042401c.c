// 功能：通过 PTRACE_READDATA 从被追踪任务读取内存并拷贝给用户：每次最多 0x80 字节，使用 ptrace_access_vm 与 arm_copy_to_user，失败返回 -EIO 或 -EFAULT。
// 名称：ptrace_readdata
// 地址：0xc042401c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ptrace_readdata(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 auStack_a8 [2];
  undefined1 auStack_a0 [132];

  if ((int)param_4 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      auStack_a8[0] = 0x10;
      uVar2 = param_4;
      if (0x7f < param_4) {
        uVar2 = 0x80;
      }
      uVar2 = ptrace_access_vm(param_1,param_2,auStack_a0,uVar2);
      if (uVar2 == 0) {
        if (iVar4 == 0) {
          iVar4 = -5;
        }
        return iVar4;
      }
      uVar3 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
      if (!CARRY4(param_3,uVar2) && param_3 + uVar2 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        return -0xe;
      }
      param_4 = param_4 - uVar2;
      iVar4 = iVar4 + uVar2;
      param_2 = param_2 + uVar2;
      iVar1 = arm_copy_to_user(param_3,auStack_a0);
      if (iVar1 != 0) {
        return -0xe;
      }
      param_3 = param_3 + uVar2;
    } while (0 < (int)param_4);
  }
  return iVar4;
}
