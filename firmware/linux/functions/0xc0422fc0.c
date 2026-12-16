// 功能：读写 /proc/sys/kernel/cad_pid（ctrl-alt-del 触发的 pid）：读时 pid_vnr，写时 find_get_pid 并原子替换全局 pid 引用。
// 名称：proc_do_cad_pid
// 地址：0xc0422fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_do_cad_pid(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_24 [2];

  auStack_24[0] = pid_vnr(_DAT_c0838504);
  iVar3 = __do_proc_dointvec(auStack_24,param_1,param_2,param_3,param_4,param_5,0,0);
  if (iVar3 == 0 && param_2 != 0) {
    iVar3 = find_get_pid(auStack_24[0]);
    uVar2 = _DAT_c0838504;
    if (iVar3 != 0) {
      HintPreloadData(0xc0838504);
      do {
        ExclusiveAccess(0xc0838504);
        bVar1 = (bool)hasExclusiveAccess(0xc0838504);
      } while (!bVar1);
      _DAT_c0838504 = iVar3;
      put_pid(uVar2);
      return 0;
    }
    iVar3 = -3;
  }
  return iVar3;
}
