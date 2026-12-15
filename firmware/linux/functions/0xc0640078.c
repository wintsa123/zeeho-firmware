// 功能：处理 RTM_NEWQDISC：检查 CAP_NET_ADMIN，解析属性并按 ifindex 找设备；根据 tcm_parent/tcm_handle 定位或新建 qdisc，校验 kind/flags/handle 与循环挂接，处理已有 qdisc 的 stab/estimator 更新或通过 qdisc_create 创建新 qdisc，最后调用 qdisc_graft 完成替换；过程中遇 -EAGAIN 重新解析（模块加载后重试）。
// 名称：tc_modify_qdisc
// 地址：0xc0640078
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tc_modify_qdisc(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int *piVar11;
  uint uVar12;
  uint uStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int iStack_3c;
  int iStack_30;

  iVar2 = netlink_ns_capable(param_1,DAT_c082e2f8,0xc);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
LAB_c06400a6:
  if (*param_2 < 0x24) {
    return 0xffffffea;
  }
  uStack_54 = nla_parse(auStack_50,9,param_2 + 9,*param_2 - 0x24,0);
  if ((int)uStack_54 < 0) {
    return uStack_54;
  }
  uVar12 = param_2[7];
  iVar2 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
  if (iVar2 == 0) {
    return 0xffffffed;
  }
  if (uVar12 == 0) {
    if (param_2[6] == 0) {
      return 0xffffffea;
    }
    iVar4 = qdisc_lookup();
    if (iVar4 == 0) {
      return 0xfffffffe;
    }
    uVar8 = (uint)*(ushort *)((int)param_2 + 6);
    goto LAB_c06401fe;
  }
  if (uVar12 == 0xffffffff) {
    iVar4 = *(int *)(iVar2 + 0x234);
    iVar3 = 0;
    if (iVar4 != 0) goto LAB_c064010e;
LAB_c06402a8:
    uVar7 = param_2[6];
    if (uVar7 != 0) goto LAB_c064018c;
    uVar8 = (uint)*(ushort *)((int)param_2 + 6);
  }
  else {
    if (uVar12 == 0xfffffff1) {
      iVar4 = dev_ingress_queue_create();
      if (iVar4 != 0) {
        iVar3 = 0;
        iVar4 = *(int *)(*(int *)(iVar2 + 0x1f8) + 8);
        goto LAB_c0640108;
      }
      uVar7 = param_2[6];
      iVar3 = 0;
      if (uVar7 != 0) goto LAB_c064018c;
      if (-1 < (int)((uint)*(ushort *)((int)param_2 + 6) << 0x15)) {
        return 0xfffffffe;
      }
      iVar4 = 0;
LAB_c06402d2:
      if (*(int *)(iVar2 + 0x1f8) == 0) {
        uStack_54 = 0xfffffffe;
        if (iVar4 == 0) {
          return 0xfffffffe;
        }
        goto LAB_c0640314;
      }
      iVar4 = qdisc_create(iVar2,*(int *)(iVar2 + 0x1f8),iVar3,param_2[7],param_2[7],auStack_50,
                           &uStack_54);
      goto LAB_c064016a;
    }
    iVar3 = qdisc_lookup(iVar2,uVar12 & 0xffff0000);
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
    iVar4 = qdisc_leaf(iVar3,uVar12);
LAB_c0640108:
    if (iVar4 == 0) goto LAB_c06402a8;
LAB_c064010e:
    uVar7 = param_2[6];
    if (*(uint *)(iVar4 + 0x20) != 0) {
      if (uVar7 == 0) {
        uVar8 = (uint)*(ushort *)((int)param_2 + 6);
        if ((uVar8 & 0x500) == 0x500) {
          if (-1 < (int)(uVar8 << 0x16)) {
            if (iStack_4c == 0) goto LAB_c0640216;
            iVar6 = nla_strcmp(iStack_4c,*(int *)(iVar4 + 0x10) + 8);
            uVar8 = (uint)*(ushort *)((int)param_2 + 6);
            if (iVar6 == 0) goto LAB_c06401fe;
          }
          goto joined_r0xc06402b4;
        }
      }
      else {
        uVar8 = (uint)*(ushort *)((int)param_2 + 6);
        if (*(uint *)(iVar4 + 0x20) != uVar7) {
          if (-1 < (int)(uVar8 << 0x17)) {
            return 0xffffffef;
          }
          goto LAB_c064018c;
        }
      }
LAB_c06401fe:
      if ((int)(uVar8 << 0x16) < 0) {
        return 0xffffffef;
      }
      if ((iStack_4c != 0) && (iVar2 = nla_strcmp(iStack_4c,*(int *)(iVar4 + 0x10) + 8), iVar2 != 0)
         ) {
        return 0xffffffea;
      }
LAB_c0640216:
      if (iStack_48 != 0) {
        pcVar10 = *(code **)(*(int *)(iVar4 + 0x10) + 0x34);
        if (pcVar10 == (code *)0x0) {
          return 0xffffffea;
        }
        uVar8 = (*pcVar10)(iVar4);
        if (uVar8 != 0) {
          return uVar8;
        }
      }
      uVar8 = 0;
      if ((iStack_30 == 0) || (uVar8 = qdisc_get_stab(), uVar8 < 0xfffff001)) {
        uVar5 = *(undefined4 *)(iVar4 + 0x14);
        *(uint *)(iVar4 + 0x14) = uVar8;
        qdisc_put_stab(uVar5);
        if ((iStack_3c == 0) || (*(int *)(iVar4 + 8) << 0x1c < 0)) {
          uStack_54 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(iVar4 + 0x40);
          iVar3 = *(int *)(*(int *)(iVar4 + 0x2c) + 8);
          iVar2 = rtnl_is_locked();
          if (iVar2 == 0) {
            printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
            dump_stack();
          }
          gen_replace_estimator(iVar4 + 0x58,uVar5,iVar4 + 0x30,0,iVar3 + 100,iStack_3c);
          uStack_54 = 0;
        }
      }
      else {
        uStack_54 = uVar8;
        if (uVar8 != 0) {
          return uVar8;
        }
      }
      qdisc_notify_constprop_0(param_1,param_2,uVar12,0,iVar4);
      return uStack_54;
    }
    if (uVar7 != 0) {
LAB_c064018c:
      if ((uVar7 & 0xffff) != 0) {
        return 0xffffffea;
      }
      iVar4 = qdisc_lookup(iVar2);
      uVar8 = (uint)*(ushort *)((int)param_2 + 6);
      if (iVar4 == 0) goto joined_r0xc06402b4;
      if ((int)(uVar8 << 0x16) < 0) {
        return 0xffffffef;
      }
      if ((iStack_4c != 0) && (iVar6 = nla_strcmp(iStack_4c,*(int *)(iVar4 + 0x10) + 8), iVar6 != 0)
         ) {
        return 0xffffffea;
      }
      if ((iVar4 == iVar3) || ((iVar3 != 0 && (iVar6 = check_loop(iVar4,iVar3,0), iVar6 != 0)))) {
        return 0xffffffd8;
      }
      piVar11 = (int *)(iVar4 + 0x94);
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = *piVar11 + 1;
LAB_c0640314:
      uStack_54 = qdisc_graft(iVar2,iVar3,param_1,param_2,uVar12,iVar4,0);
      if (uStack_54 == 0) {
        return 0;
      }
      qdisc_destroy(iVar4);
      return uStack_54;
    }
    uVar8 = (uint)*(ushort *)((int)param_2 + 6);
    iVar4 = 0;
  }
joined_r0xc06402b4:
  if (-1 < (int)(uVar8 << 0x15)) {
    return 0xfffffffe;
  }
  if (uVar12 == 0xfffffff1) goto LAB_c06402d2;
  if (iVar3 == 0) {
    uVar5 = *(undefined4 *)(iVar2 + 0x228);
  }
  else {
    puVar9 = *(undefined4 **)(*(int *)(iVar3 + 0x10) + 4);
    if ((puVar9 == (undefined4 *)0x0) || (pcVar10 = (code *)*puVar9, pcVar10 == (code *)0x0)) {
      uVar5 = *(undefined4 *)(iVar3 + 0x2c);
    }
    else {
      uVar5 = (*pcVar10)(iVar3,param_2 + 4);
    }
  }
  iVar4 = qdisc_create(iVar2,uVar5,iVar3,param_2[7],param_2[6],auStack_50,&uStack_54);
LAB_c064016a:
  if (iVar4 != 0) goto LAB_c0640314;
  if (uStack_54 != 0xfffffff5) {
    return uStack_54;
  }
  goto LAB_c06400a6;
}
