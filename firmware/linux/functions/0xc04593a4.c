// 功能：应用 cgroup 子树控制变更：先传播控制位、使能新 css，再在 percpu_rwsem 下把受影响 cgroup 中的任务迁移到新 css_set，最后释放旧 css 资源。
// 名称：cgroup_apply_control
// 地址：0xc04593a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_apply_control(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piStack_48;
  undefined1 *puStack_44;
  undefined4 ***pppuStack_40;
  undefined4 ***pppuStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  int iStack_30;
  undefined4 ***pppuStack_2c;
  int iStack_28;
  int iStack_24;

  cgroup_propagate_control();
  iStack_30 = cgroup_apply_control_enable(param_1);
  if (iStack_30 != 0) {
    return iStack_30;
  }
  pppuStack_38 = &pppuStack_38;
  piStack_48 = (int *)&piStack_48;
  puStack_44 = (undefined1 *)&piStack_48;
  pppuStack_40 = &pppuStack_40;
  pppuStack_3c = &pppuStack_40;
  pppuStack_34 = pppuStack_38;
  pppuStack_2c = &pppuStack_40;
  iStack_28 = iStack_30;
  iStack_24 = iStack_30;
  percpu_down_write(&DAT_c08410c8);
  disableIRQinterrupts();
  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    do {
      while (iVar4 = *piVar1, -1 < *(int *)(iVar4 + 0x3c) << 0x1e) {
LAB_c04593ea:
        piVar1 = (int *)css_next_descendant_pre(piVar1,param_1);
        if (piVar1 == (int *)0x0) goto LAB_c045943c;
      }
      piVar3 = (int *)(iVar4 + 0xac);
      piVar2 = (int *)*piVar3;
      if (piVar3 == piVar2) goto LAB_c04593ea;
      do {
        if (*(char *)(piVar2[-1] + 0xa0) == '\0') {
          cgroup_migrate_add_src_part_0(piVar2[-1],iVar4,&piStack_48);
        }
        piVar2 = (int *)*piVar2;
      } while (piVar3 != piVar2);
      piVar1 = (int *)css_next_descendant_pre(piVar1,param_1);
    } while (piVar1 != (int *)0x0);
  }
LAB_c045943c:
  enableIRQinterrupts();
  iVar4 = cgroup_migrate_prepare_dst(&piStack_48);
  if (iVar4 != 0) {
    cgroup_migrate_finish(&piStack_48);
    percpu_up_write(&DAT_c08410c8);
    return iVar4;
  }
  disableIRQinterrupts();
  piVar1 = piStack_48;
  if (&piStack_48 != (int **)piStack_48) {
    do {
      if (piVar1[4] == 0) break;
      piVar3 = (int *)piVar1[-0xe];
      piVar2 = (int *)*piVar3;
      while (piVar1 + -0xe != piVar3) {
        if (-1 < piVar3[-0x104] << 0x1d) {
          cgroup_taskset_add_part_0(piVar3 + -0x107,&pppuStack_40);
        }
        piVar3 = piVar2;
        piVar2 = (int *)*piVar2;
      }
      piVar1 = (int *)*piVar1;
    } while (&piStack_48 != (int **)piVar1);
  }
  enableIRQinterrupts();
  iVar4 = cgroup_taskset_migrate(&pppuStack_40,param_1[0x2a]);
  cgroup_migrate_finish(&piStack_48);
  percpu_up_write(&DAT_c08410c8);
  return iVar4;
}
