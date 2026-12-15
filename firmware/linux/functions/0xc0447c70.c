// 功能：CPU nanosleep 被信号打断后的重启：恢复剩余时间结构并再次调用 do_cpu_nanosleep
// 名称：posix_cpu_nsleep_restart
// 地址：0xc0447c70
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_cpu_nsleep_restart(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];

  uVar4 = *(undefined4 *)(param_1 + 8);
  ns_to_timespec(&iStack_30,param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14))
  ;
  iStack_28 = iStack_30;
  iStack_24 = iStack_2c;
  iVar1 = do_cpu_nanosleep(uVar4,1,&iStack_28,auStack_20);
  if (iVar1 != -0x204) {
    return iVar1;
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 != 0) {
    uVar3 = *(uint *)(((uint)&iStack_30 & 0xffffe000) + 8);
    if (uVar2 < 0xfffffff8 && uVar2 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 != 0) || (iVar1 = arm_copy_to_user(uVar2,auStack_18,8), iVar1 != 0)) {
      return -0xe;
    }
  }
  *(longlong *)(param_1 + 0x10) = (longlong)iStack_28 * 1000000000 + (longlong)iStack_24;
  return -0x204;
}
