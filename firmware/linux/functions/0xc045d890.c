// 功能：把任务的 delay 统累计数据合并进 taskstats：汇总 task_cputime 与 cputime_scaled，并加上 delays 中的阻塞、 freeing、记账等累计，限幅后写入统计结构。
// 名称：__delayacct_add_tsk
// 地址：0xc045d890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __delayacct_add_tsk(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  task_cputime(param_2,&uStack_48,&uStack_40);
  uVar5 = uStack_48 + uStack_40 + *(uint *)(param_1 + 0x40);
  iVar7 = iStack_44 + iStack_3c + (uint)CARRY4(uStack_48,uStack_40) +
          *(int *)(param_1 + 0x44) + (uint)CARRY4(uStack_48 + uStack_40,*(uint *)(param_1 + 0x40));
  iVar3 = *(int *)(param_1 + 0x44);
  bVar11 = uVar5 < *(uint *)(param_1 + 0x40);
  if ((int)((iVar7 - iVar3) - (uint)bVar11) < 0 !=
      (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar11))) {
    uVar5 = 0;
    iVar7 = 0;
  }
  *(uint *)(param_1 + 0x40) = uVar5;
  *(int *)(param_1 + 0x44) = iVar7;
  task_cputime_scaled(param_2,&uStack_30,&uStack_38);
  uVar6 = *(uint *)(param_1 + 0x130);
  iVar8 = *(int *)(param_1 + 0x134);
  uVar5 = uStack_30 + uStack_38 + uVar6;
  iVar7 = iStack_34 + iStack_2c + (uint)CARRY4(uStack_30,uStack_38) +
          iVar8 + (uint)CARRY4(uStack_30 + uStack_38,uVar6);
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  if ((int)((iVar7 - iVar8) - (uint)(uVar5 < uVar6)) < 0 !=
      (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)(uVar5 < uVar6)))) {
    uVar5 = 0;
    iVar7 = 0;
  }
  *(uint *)(param_1 + 0x130) = uVar5;
  *(int *)(param_1 + 0x134) = iVar7;
  uVar6 = *(uint *)(param_2 + 0x150);
  uVar5 = uVar1 + *(uint *)(param_2 + 0x158);
  iVar10 = iVar3 + *(int *)(param_2 + 0x15c) + (uint)CARRY4(uVar1,*(uint *)(param_2 + 0x158));
  uVar4 = *(uint *)(param_2 + 0x58);
  iVar8 = *(int *)(param_2 + 0x5c);
  *(uint *)(param_1 + 0x10) = uVar2 + uVar6;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar2,uVar6);
  uVar2 = *(uint *)(param_1 + 0x48);
  iVar7 = *(int *)(param_1 + 0x4c);
  if ((int)((iVar10 - iVar3) - (uint)(uVar5 < uVar1)) < 0 !=
      (SBORROW4(iVar10,iVar3) != SBORROW4(iVar10 - iVar3,(uint)(uVar5 < uVar1)))) {
    uVar5 = 0;
    iVar10 = 0;
  }
  uStack_50 = uVar2 + uVar4;
  iStack_4c = iVar7 + iVar8 + (uint)CARRY4(uVar2,uVar4);
  *(uint *)(param_1 + 0x18) = uVar5;
  *(int *)(param_1 + 0x1c) = iVar10;
  if ((int)((iStack_4c - iVar7) - (uint)(uStack_50 < uVar2)) < 0 !=
      (SBORROW4(iStack_4c,iVar7) != SBORROW4(iStack_4c - iVar7,(uint)(uStack_50 < uVar2)))) {
    uStack_50 = 0;
    iStack_4c = 0;
  }
  *(uint *)(param_1 + 0x48) = uStack_50;
  *(int *)(param_1 + 0x4c) = iStack_4c;
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x28);
  uVar4 = *(uint *)(param_1 + 0x2c);
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x10);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x448) + 0x14);
  iVar3 = uVar2 + uVar5;
  bVar11 = CARRY4(uVar4 + uVar1,(uint)CARRY4(uVar2,uVar5));
  uVar6 = *(uint *)(param_1 + 0x38);
  uVar9 = *(uint *)(param_1 + 0x3c);
  if (CARRY4(uVar4,uVar1) || bVar11) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  iVar7 = uVar4 + uVar1 + CARRY4(uVar2,uVar5);
  if (CARRY4(uVar4,uVar1) || bVar11) {
    iVar7 = iVar3;
  }
  *(int *)(param_1 + 0x2c) = iVar7;
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x18);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x448) + 0x1c);
  iVar3 = uVar6 + uVar5;
  bVar11 = CARRY4(uVar9 + uVar1,(uint)CARRY4(uVar6,uVar5));
  uVar2 = *(uint *)(param_1 + 0x140);
  uVar4 = *(uint *)(param_1 + 0x144);
  if (CARRY4(uVar9,uVar1) || bVar11) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x38) = iVar3;
  iVar7 = uVar9 + uVar1 + CARRY4(uVar6,uVar5);
  if (CARRY4(uVar9,uVar1) || bVar11) {
    iVar7 = iVar3;
  }
  *(int *)(param_1 + 0x3c) = iVar7;
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x30);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x448) + 0x34);
  iVar7 = uVar4 + uVar1 + CARRY4(uVar2,uVar5);
  iVar3 = uVar2 + uVar5;
  if (CARRY4(uVar4,uVar1) || CARRY4(uVar4 + uVar1,(uint)CARRY4(uVar2,uVar5))) {
    iVar7 = 0;
    iVar3 = iVar7;
  }
  *(int *)(param_1 + 0x140) = iVar3;
  *(int *)(param_1 + 0x144) = iVar7;
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x20);
  *(uint *)(param_1 + 0x20) = uVar1 + uVar5;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar1,uVar5);
  uVar1 = *(uint *)(param_1 + 0x30);
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x24);
  *(uint *)(param_1 + 0x30) = uVar1 + uVar5;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar1,uVar5);
  uVar1 = *(uint *)(param_1 + 0x138);
  uVar5 = *(uint *)(*(int *)(param_2 + 0x448) + 0x38);
  *(uint *)(param_1 + 0x138) = uVar1 + uVar5;
  *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + (uint)CARRY4(uVar1,uVar5);
  return 0;
}
