// 功能：查找 /proc/<pid>：解析目录名的十进制数字（检查首位非 0 及溢出阈值 0x19999997），调用 find_task_by_pid_ns 在当前 pid 命名空间找 task，增加 task 引用后调用 proc_pid_instantiate，最后释放 task 引用；非法名或未找到返回 -ENOENT。
// 名称：proc_pid_lookup
// 地址：0xc04c690c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_lookup(undefined4 param_1,int param_2,byte *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  iVar2 = *(int *)(param_2 + 0x1c);
  pbVar6 = *(byte **)(param_2 + 0x20);
  if (iVar2 < 2) {
    if (iVar2 != 1) {
      uVar8 = 0;
LAB_c04c6966:
      iVar2 = find_task_by_pid_ns(uVar8,*(undefined4 *)(*(int *)(param_2 + 0x5c) + 600),param_3,
                                  *(int *)(param_2 + 0x5c),param_4);
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 8);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar9 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar9);
        *piVar5 = *piVar5 + 1;
      }
      if (iVar2 == 0) {
        return 0xfffffffe;
      }
      uVar1 = proc_pid_instantiate(param_1,param_2,iVar2,0);
      piVar5 = (int *)(iVar2 + 8);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar9 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar9);
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __put_task_struct(iVar2);
      }
      return uVar1;
    }
    uVar4 = (uint)*pbVar6;
    iVar2 = 0;
  }
  else {
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0x30) {
      return 0xfffffffe;
    }
    iVar2 = iVar2 + -1;
  }
  uVar4 = uVar4 - 0x30;
  if (uVar4 < 10) {
    uVar8 = 0;
    pbVar7 = pbVar6 + 1;
    do {
      param_3 = pbVar6 + 1 + (iVar2 - (int)pbVar7);
      uVar8 = uVar8 * 10 + uVar4;
      if ((int)param_3 < 1) goto LAB_c04c6966;
      uVar4 = *pbVar7 - 0x30;
      bVar10 = 0x19999996 < uVar8;
      bVar9 = uVar8 == 0x19999997;
      if (uVar8 < 0x19999998) {
        bVar10 = 8 < uVar4;
        bVar9 = uVar4 == 9;
      }
      pbVar7 = pbVar7 + 1;
    } while (!bVar10 || bVar9);
  }
  return 0xfffffffe;
}
