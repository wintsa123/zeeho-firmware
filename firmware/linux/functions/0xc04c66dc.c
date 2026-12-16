// 功能：读取 /proc/pid 下静态条目目录：输出 . 与 ..，通过 get_pid_task 获取 task，按 dir_context.pos 计算 pid_entry 数组偏移（去掉前两项），逐条以 proc_pident_instantiate 作为回调调用 proc_fill_cache 输出条目名；结束释放 task。
// 名称：proc_pident_readdir
// 地址：0xc04c66dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pident_readdir(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  iVar3 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  uVar5 = param_2[2];
  iVar6 = param_2[3];
  if (uVar5 == 0 && iVar6 == 0) {
    iVar6 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,uVar5,iVar6,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar6 != 0) goto LAB_c04c67ba;
    param_2[2] = 1;
    param_2[3] = 0;
LAB_c04c673a:
    iVar6 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),
                                0,4);
    if (iVar6 != 0) goto LAB_c04c67ba;
    uVar5 = 2;
    param_2[2] = 2;
    param_2[3] = 0;
  }
  else {
    if (iVar6 == 0 && uVar5 == 1) goto LAB_c04c673a;
    if ((int)(uint)(uVar5 < param_4 + 2U) <= iVar6) goto LAB_c04c67ba;
  }
  puVar2 = (undefined4 *)((uVar5 * 0x18 + param_3) - 0x30);
  while (puVar2 <= (undefined4 *)(param_4 * 0x18 + param_3 + -0x18)) {
    iVar6 = proc_fill_cache(param_1,param_2,*puVar2,puVar2[1],0xc04c6049,iVar3,puVar2);
    if (iVar6 == 0) break;
    uVar5 = param_2[2];
    param_2[2] = uVar5 + 1;
    param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar5);
    puVar2 = puVar2 + 6;
  }
LAB_c04c67ba:
  piVar4 = (int *)(iVar3 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar6 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __put_task_struct(iVar3);
    return 0;
  }
  return 0;
}
