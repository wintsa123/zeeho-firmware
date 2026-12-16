// 功能：读取 /proc/pid/ns 目录：get_pid_task 取得目标 task，先输出 . 与 ..，再按位置遍历全局 ns_entries 数组（DAT_c0819d90 起，每项指向含名称的结构），逐项取名称调用 proc_fill_cache 并使用 proc_ns_instantiate 回调实例化；最后释放 task 引用，未找到 task 返回 -ENOENT。
// 名称：proc_ns_dir_readdir
// 地址：0xc04c9d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_ns_dir_readdir(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  char *__s;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  uVar7 = param_2[2];
  iVar8 = param_2[3];
  if (uVar7 == 0 && iVar8 == 0) {
    iVar8 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,uVar7,iVar8,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar8 != 0) goto LAB_c04c9e4a;
    param_2[2] = 1;
    param_2[3] = 0;
LAB_c04c9d94:
    iVar8 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),
                                0,4);
    if (iVar8 != 0) goto LAB_c04c9e4a;
    param_2[2] = 2;
    param_2[3] = 0;
    puVar5 = &DAT_c0819d90;
  }
  else {
    if (iVar8 == 0 && uVar7 == 1) goto LAB_c04c9d94;
    if (((int)(uint)(uVar7 < 4) <= iVar8) ||
       (puVar5 = &DAT_c0819d90 + uVar7 + 0x3ffffffe, &DAT_c0819d94 < puVar5)) goto LAB_c04c9e4a;
  }
  do {
    puVar6 = puVar5 + 1;
    puVar5 = (undefined4 *)*puVar5;
    __s = (char *)*puVar5;
    sVar3 = strlen(__s);
    iVar8 = proc_fill_cache(param_1,param_2,__s,sVar3,0xc04c9ced,iVar2,puVar5);
    if (iVar8 == 0) break;
    uVar7 = param_2[2];
    param_2[2] = uVar7 + 1;
    param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar7);
    puVar5 = puVar6;
  } while (puVar6 < (undefined4 *)((int)&DAT_c0819d94 + 1));
LAB_c04c9e4a:
  piVar4 = (int *)(iVar2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    __put_task_struct(iVar2);
    return 0;
  }
  return 0;
}
