// 功能：注册 CPU hotplug 状态：动态分配保留状态（0x74–0x92），填写名称与 startup/teardown 回调，需要时立即执行 startup，返回状态号或错误码。
// 名称：__cpuhp_setup_state
// 地址：0xc041f4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __cpuhp_setup_state(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                        undefined1 param_6)

{
  int *piVar1;
  uint uVar2;
  undefined *extraout_r2;
  undefined *puVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;

  if (param_1 - 1 < 0x95 && param_2 != 0) {
    iVar10 = param_4;
    mutex_lock(&DAT_c08077dc);
    if (param_1 == 0x74) {
      puVar3 = &DAT_c0806850;
      uVar2 = param_1;
      do {
        piVar1 = (int *)(puVar3 + 0x910);
        puVar3 = puVar3 + 0x14;
        if (*piVar1 == 0) {
          puVar3 = &DAT_c0806850;
          uVar4 = 1;
          *(char **)(&DAT_c0806850 + uVar2 * 0x14) = "Reserved";
          param_1 = uVar2;
          goto LAB_c041f50e;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x93);
      uVar2 = 0xffffffe4;
      warn_slowpath_fmt("kernel/cpu.c",0x681,"No more dynamic states available for CPU hotplug\n",
                        puVar3,iVar10);
LAB_c041f5b6:
      mutex_unlock(&DAT_c08077dc);
      return uVar2;
    }
    bVar9 = 0x5f < param_1;
    bVar7 = param_1 == 0x60;
    if (!bVar7) {
      bVar9 = 0x2e < param_1;
    }
    bVar8 = param_1 != 0x2f;
    puVar3 = extraout_r2;
    if (!bVar9 || (bVar7 || !bVar8)) {
      puVar3 = &DAT_c080741c;
    }
    uVar4 = extraout_r3;
    if (!bVar9 || (bVar7 || !bVar8)) {
      uVar4 = 0;
    }
    if (bVar9 && (!bVar7 && bVar8)) {
      uVar4 = 1;
    }
    uVar2 = 0;
    if (!bVar9 || (bVar7 || !bVar8)) {
      uVar2 = uVar4;
    }
    if (bVar9 && (!bVar7 && bVar8)) {
      puVar3 = &DAT_c0806850;
    }
    uVar4 = uVar2;
LAB_c041f50e:
    param_3 = param_3 ^ 1;
    if (param_4 == 0) {
      param_3 = param_3 | 1;
    }
    puVar6 = (undefined4 *)(puVar3 + param_1 * 0x14);
    puVar6[1] = param_4;
    puVar6[2] = param_5;
    *(int *)(puVar3 + param_1 * 0x14) = param_2;
    *(undefined1 *)((int)puVar6 + 0x12) = param_6;
    puVar6[3] = 0;
    if ((param_3 == 0) && (param_1 <= DAT_c08077e8)) {
      uVar2 = cpuhp_issue_call_constprop_0(param_1,1,0);
      if (uVar2 != 0) {
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        *(undefined1 *)((int)puVar6 + 0x12) = 0;
        puVar6[3] = 0;
        goto LAB_c041f5b6;
      }
      uVar5 = 1;
      uVar2 = 0;
    }
    else {
      uVar5 = (uint)(uVar2 == 0);
    }
    mutex_unlock(&DAT_c08077dc);
    if ((uVar5 & uVar4) != 0) {
      uVar2 = param_1;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
