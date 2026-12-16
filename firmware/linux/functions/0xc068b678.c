// 功能：插入或替换策略：按 selector 计算哈希、摘除旧策略、迁移其排队 skb、安装新策略并启动定时器/GC。
// 名称：xfrm_policy_insert
// 地址：0xc068b678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068b6f2) */
/* WARNING: Removing unreachable block (ram,0xc068b6b2) */
/* WARNING: Removing unreachable block (ram,0xc068b6d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xfrm_policy_insert(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_28;

  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  uStack_28 = param_4;
  piVar2 = (int *)policy_hash_bysel(&DAT_c082e2c8,param_2 + 0x11,(short)param_2[0x46],param_1);
  piVar5 = (int *)*piVar2;
  if (piVar5 == (int *)0x0) {
    iVar12 = 0;
  }
  else {
    piVar10 = (int *)0x0;
    piVar7 = piVar5;
    piVar11 = (int *)0x0;
    do {
      while (piVar9 = piVar7, piVar5 = piVar10, (char)piVar9[0x45] == (char)param_2[0x45]) {
        piVar7 = piVar9 + 0x10;
        piVar4 = param_2 + 0x10;
        do {
          piVar7 = piVar7 + 1;
          piVar4 = piVar4 + 1;
          if (*piVar7 != *piVar4) goto LAB_c068b6e2;
        } while (piVar7 != piVar9 + 0x1e);
        if ((param_2[0xf] != piVar9[0xf]) || (param_2[0x10] != piVar9[0x10])) {
          uVar3 = piVar9[0xd];
          uVar6 = param_2[0xd];
          if ((piVar9[0xf] != (param_2[0xf] & param_2[0x10] & piVar9[0x10])) || (uVar6 != uVar3))
          goto LAB_c068b6e6;
        }
        if (piVar10 == (int *)0x0) {
          if (param_3 != 0) {
            __local_bh_enable_ip(0xc068b938,0x200);
            return 0xffffffef;
          }
          piVar10 = piVar9;
          piVar5 = piVar9;
          if ((uint)piVar9[0xd] < (uint)param_2[0xd]) goto LAB_c068b6ca;
          goto joined_r0xc068b88e;
        }
        warn_slowpath_null("net/xfrm/xfrm_policy.c",0x313);
        if ((uint)param_2[0xd] < (uint)piVar9[0xd]) goto joined_r0xc068b88e;
LAB_c068b6ec:
        piVar7 = (int *)*piVar9;
        piVar11 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto joined_r0xc068b88e;
      }
LAB_c068b6e2:
      uVar6 = param_2[0xd];
      uVar3 = piVar9[0xd];
LAB_c068b6e6:
      if (uVar3 <= uVar6) goto LAB_c068b6ec;
      if (piVar10 != (int *)0x0) break;
LAB_c068b6ca:
      piVar7 = (int *)*piVar9;
      piVar5 = piVar10;
    } while ((int *)*piVar9 != (int *)0x0);
joined_r0xc068b88e:
    if (piVar11 != (int *)0x0) {
      *param_2 = *piVar11;
      param_2[1] = (int)piVar11;
      *piVar11 = (int)param_2;
      if (*param_2 != 0) {
        *(int **)(*param_2 + 4) = param_2;
      }
      goto LAB_c068b70c;
    }
    iVar12 = *piVar2;
  }
  *param_2 = iVar12;
  param_2[1] = (int)piVar2;
  *piVar2 = (int)param_2;
  if (iVar12 != 0) {
    *(int **)(iVar12 + 4) = param_2;
  }
LAB_c068b70c:
  iVar12 = param_1 + 0x1cc;
  *(int **)((int)DAT_c082e9bc + 4) = param_2 + 0x38;
  param_2[0x38] = (int)DAT_c082e9bc;
  param_2[0x39] = (int)&DAT_c082e9bc;
  DAT_c082e9bc = param_2 + 0x38;
  (&DAT_c082e2cc)[iVar12] = (&DAT_c082e2cc)[iVar12] + 1;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 4;
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  HintPreloadData(0xc082eb28);
  do {
    ExclusiveAccess(0xc082eb28);
    iVar8 = DAT_c082eb28 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc082eb28);
  } while (!bVar1);
  DAT_c082eb28 = iVar8;
  if ((short)param_2[0x46] == 2) {
    HintPreloadData(0xc082e578);
    do {
      ExclusiveAccess(0xc082e578);
      bVar1 = (bool)hasExclusiveAccess(0xc082e578);
      iVar8 = DAT_c082e578 + 1;
    } while (!bVar1);
  }
  else {
    iVar8 = DAT_c082e578;
    if (_DAT_c084f494 != (code *)0x0) {
      (*_DAT_c084f494)(&DAT_c082e2c8);
      iVar8 = DAT_c082e578;
    }
  }
  DAT_c082e578 = iVar8;
  if (piVar5 == (int *)0x0) {
    iVar8 = xfrm_gen_index_constprop_0(param_1,param_2[0xe]);
  }
  else {
    xfrm_policy_requeue(piVar5,param_2);
    __xfrm_policy_unlink(piVar5,param_1);
    iVar8 = piVar5[0xe];
  }
  param_2[0xe] = iVar8;
  param_2[2] = (int)piRam00000000;
  if (piRam00000000 != (int *)0x0) {
    *(int **)((int)piRam00000000 + 4) = param_2 + 2;
  }
  piRam00000000 = param_2 + 2;
  param_2[3] = 0;
  iVar8 = get_seconds();
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x34] = iVar8;
  param_2[0x35] = 0;
  iVar8 = mod_timer(param_2 + 5,0xffff8b34);
  if (param_2 != (int *)0x0 && iVar8 == 0) {
    param_2 = param_2 + 4;
    HintPreloadData(param_2);
    do {
      ExclusiveAccess(param_2);
      bVar1 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar1);
    *param_2 = *param_2 + 1;
  }
  __local_bh_enable_ip(0xc068b81c,0x200);
  if (piVar5 == (int *)0x0) {
    if (*(uint *)(&DAT_c082e9dc + param_1 * 0xc) < (uint)(&DAT_c082e2cc)[iVar12] &&
        *(uint *)(&DAT_c082e9dc + param_1 * 0xc) + 1 < 0x100000) {
      queue_work_on(1,0,&DAT_c082ea14);
      return 0;
    }
  }
  else {
    xfrm_policy_kill(piVar5);
  }
  return 0;
}
