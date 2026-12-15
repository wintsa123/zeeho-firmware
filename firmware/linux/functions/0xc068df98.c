// 功能：SA 定时器回调：根据软/硬过期时间推进状态、上报 KM，必要时删除 SA 并重设到期 hrtimer。
// 名称：xfrm_timer_handler
// 地址：0xc068df98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_timer_handler(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;

  iVar3 = get_seconds();
  iVar4 = param_1 + -400;
  cVar1 = *(char *)(param_1 + -0x10c);
  if (cVar1 == '\x05') {
    return 0;
  }
  if (cVar1 == '\x04') goto LAB_c068e086;
  iVar7 = *(int *)(param_1 + -0xb0);
  if (iVar7 != 0 || *(int *)(param_1 + -0xac) != 0) {
    iVar6 = (*(int *)(param_1 + -0x10) + iVar7) - iVar3;
    if (0 < iVar6) {
LAB_c068e05c:
      iVar7 = *(int *)(param_1 + -0xa0);
      if (iVar6 == 0x7fffffff) {
        if (iVar7 == 0 && *(int *)(param_1 + -0x9c) == 0) goto LAB_c068e0e8;
      }
      else if (iVar7 == 0 && *(int *)(param_1 + -0x9c) == 0) {
        if (*(char *)(param_1 + -0x10b) != '\0') goto LAB_c068e026;
        goto LAB_c068dff2;
      }
      goto LAB_c068dfd0;
    }
    if (*(int *)(param_1 + -0x50) << 0x1e < 0) {
      *(undefined4 *)(param_1 + -0xc) = 0;
      iVar6 = iVar7 - *(uint *)(param_1 + 0x48);
      *(uint *)(param_1 + -0x10) = ~*(uint *)(param_1 + 0x48) + iVar3;
      goto LAB_c068e05c;
    }
LAB_c068e078:
    if ((cVar1 == '\x01') && (*(int *)(param_1 + -0x164) == 0)) {
      *(undefined1 *)(param_1 + -0x10c) = 4;
    }
LAB_c068e086:
    iVar3 = __xfrm_state_delete(iVar4);
    if (iVar3 != 0) {
      return 0;
    }
    auStack_34[0] = 1;
    uStack_28 = 0x18;
    uStack_2c = 0;
    for (puVar5 = DAT_c08321d8; (undefined4 **)puVar5 != &DAT_c08321d8;
        puVar5 = (undefined4 *)*puVar5) {
      if ((code *)puVar5[3] != (code *)0x0) {
        (*(code *)puVar5[3])(iVar4,auStack_34);
      }
    }
    return 0;
  }
  iVar7 = *(int *)(param_1 + -0xa0);
  if (iVar7 == 0 && *(int *)(param_1 + -0x9c) == 0) {
LAB_c068e0e8:
    iVar6 = 0x7fffffff;
    if (*(char *)(param_1 + -0x10b) != '\0') {
      return 0;
    }
LAB_c068dff2:
    if (*(int *)(param_1 + -0xb8) == 0 && *(int *)(param_1 + -0xb4) == 0) {
LAB_c068e00e:
      iVar8 = *(int *)(param_1 + -0xa8);
      iVar7 = iVar6;
      if (iVar8 == 0 && *(int *)(param_1 + -0xa4) == 0) {
LAB_c068e018:
        *(undefined1 *)(param_1 + -0x10b) = 0;
        iVar6 = iVar7;
        goto joined_r0xc068e024;
      }
LAB_c068e114:
      bVar2 = false;
      iVar6 = iVar7;
LAB_c068e116:
      if (*(int *)(param_1 + -8) != 0 || *(int *)(param_1 + -4) != 0) {
        iVar8 = (*(int *)(param_1 + -8) - iVar3) + iVar8;
      }
      if (iVar8 < 1) goto LAB_c068e186;
      *(bool *)(param_1 + -0x10b) = bVar2;
      if (iVar8 <= iVar6) {
        iVar6 = iVar8;
      }
      if (!bVar2) goto joined_r0xc068e024;
    }
    else {
      iVar7 = (*(int *)(param_1 + -0x10) + *(int *)(param_1 + -0xb8)) - iVar3;
      if (0 < iVar7) {
        if (iVar6 <= iVar7) goto LAB_c068e00e;
        iVar8 = *(int *)(param_1 + -0xa8);
        *(uint *)(param_1 + -0x50) = *(uint *)(param_1 + -0x50) | 2;
        *(int *)(param_1 + 0x48) = iVar7;
        if (iVar8 == 0 && *(int *)(param_1 + -0xa4) == 0) goto LAB_c068e018;
        goto LAB_c068e114;
      }
      iVar8 = *(int *)(param_1 + -0xa8);
      *(uint *)(param_1 + -0x50) = *(uint *)(param_1 + -0x50) & 0xfffffffd;
      if (iVar8 != 0 || *(int *)(param_1 + -0xa4) != 0) {
        bVar2 = true;
        goto LAB_c068e116;
      }
LAB_c068e186:
      *(undefined1 *)(param_1 + -0x10b) = 1;
    }
    auStack_34[0] = 0;
    uStack_2c = 0;
    uStack_28 = 0x18;
    for (puVar5 = DAT_c08321d8; (undefined4 **)puVar5 != &DAT_c08321d8;
        puVar5 = (undefined4 *)*puVar5) {
      if ((code *)puVar5[3] != (code *)0x0) {
        (*(code *)puVar5[3])(iVar4,auStack_34);
      }
    }
  }
  else {
    iVar6 = 0x7fffffff;
LAB_c068dfd0:
    if (*(int *)(param_1 + -8) != 0 || *(int *)(param_1 + -4) != 0) {
      iVar7 = (*(int *)(param_1 + -8) - iVar3) + iVar7;
    }
    if (iVar7 < 1) goto LAB_c068e078;
    if (iVar7 <= iVar6) {
      iVar6 = iVar7;
    }
    if (*(char *)(param_1 + -0x10b) == '\0') goto LAB_c068dff2;
  }
joined_r0xc068e024:
  if (iVar6 == 0x7fffffff) {
    return 0;
  }
LAB_c068e026:
  hrtimer_start_range_ns
            (param_1,1,(int)((longlong)iVar6 * 1000000000),
             (int)((ulonglong)((longlong)iVar6 * 1000000000) >> 0x20),0,0,1);
  return 0;
}
