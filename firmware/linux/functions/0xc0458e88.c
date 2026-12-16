// 功能：执行 cgroup_taskset 迁移：对每个允许的子系统执行 can_attach 检查，然后调用 css_set_move_task 将任务搬到目标 css_set，失败时回滚并调用 cancel_attach 回调。
// 名称：cgroup_taskset_migrate
// 地址：0xc0458e88
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_taskset_migrate(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 auStack_24 [2];

  if (param_1 == (int *)*param_1) {
    iVar10 = 0;
  }
  else {
    auStack_24[0] = *(undefined4 *)(param_2 + 4);
    for (iVar2 = _find_first_bit_le(auStack_24,7); iVar2 < 7;
        iVar2 = _find_next_bit_le(auStack_24,7,iVar2 + 1)) {
      iVar10 = (&DAT_c06d0dd4)[iVar2];
      if (*(int *)(iVar10 + 0x18) != 0) {
        param_1[4] = iVar2;
        iVar10 = (**(code **)(iVar10 + 0x18))(param_1);
        if (iVar10 != 0) {
          auStack_24[0] = *(undefined4 *)(param_2 + 4);
          iVar7 = _find_first_bit_le(auStack_24,7);
          if (6 < iVar7) goto LAB_c0458f98;
          iVar8 = (&DAT_c06d0dd4)[iVar7];
          goto joined_r0xc045902e;
        }
      }
    }
    disableIRQinterrupts();
    for (piVar5 = (int *)*param_1; param_1 != piVar5; piVar5 = (int *)*piVar5) {
      piVar6 = (int *)piVar5[-0xe];
      piVar3 = (int *)*piVar6;
      while (piVar5 + -0xe != piVar6) {
        piVar4 = (int *)piVar5[4];
        uVar11 = piVar6[-1];
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        css_set_move_task(piVar6 + -0x107,uVar11,piVar4,1);
        put_css_set_locked(uVar11);
        piVar6 = piVar3;
        piVar3 = (int *)*piVar3;
      }
    }
    enableIRQinterrupts();
    param_1[5] = (int)(param_1 + 2);
    auStack_24[0] = *(undefined4 *)(param_2 + 4);
    for (iVar10 = _find_first_bit_le(auStack_24,7); iVar10 < 7;
        iVar10 = _find_next_bit_le(auStack_24,7,iVar10 + 1)) {
      iVar2 = (&DAT_c06d0dd4)[iVar10];
      if (*(int *)(iVar2 + 0x20) != 0) {
        param_1[4] = iVar10;
        (**(code **)(iVar2 + 0x20))(param_1);
      }
    }
    iVar10 = 0;
LAB_c0458f98:
    disableIRQinterrupts();
    piVar5 = param_1 + 2;
    if (piVar5 != (int *)*piVar5) {
      iVar2 = param_1[2];
      piVar6 = (int *)param_1[3];
      iVar7 = *param_1;
      *(int **)(iVar2 + 4) = param_1;
      *param_1 = iVar2;
      *piVar6 = iVar7;
      *(int **)(iVar7 + 4) = piVar6;
      param_1[2] = (int)piVar5;
      param_1[3] = (int)piVar5;
    }
    piVar5 = (int *)*param_1;
    piVar6 = *(int **)*param_1;
    while (param_1 != piVar5) {
      piVar3 = piVar5 + -0xe;
      if (piVar3 != (int *)piVar5[-0xe]) {
        piVar4 = (int *)piVar5[-0xf];
        iVar2 = piVar5[-0xe];
        puVar9 = (undefined4 *)piVar5[-0xd];
        *(int **)(iVar2 + 4) = piVar4;
        *piVar4 = iVar2;
        *puVar9 = piVar5 + -0x10;
        piVar5[-0xf] = (int)puVar9;
        piVar5[-0xe] = (int)piVar3;
        piVar5[-0xd] = (int)piVar3;
      }
      iVar2 = *piVar5;
      piVar3 = (int *)piVar5[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    enableIRQinterrupts();
  }
  return iVar10;
joined_r0xc045902e:
  if (iVar7 == iVar2) goto LAB_c0458f98;
  if (*(int *)(iVar8 + 0x1c) != 0) {
    param_1[4] = iVar7;
    (**(code **)(iVar8 + 0x1c))(param_1);
  }
  iVar7 = _find_next_bit_le(auStack_24,7,iVar7 + 1);
  if (6 < iVar7) goto LAB_c0458f98;
  iVar8 = (&DAT_c06d0dd4)[iVar7];
  goto joined_r0xc045902e;
}
