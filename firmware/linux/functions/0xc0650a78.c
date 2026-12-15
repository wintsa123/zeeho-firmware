// 功能：执行 IPv4 输出路由查找：根据 flowi4 的目的地址、设备索引、标记补全源地址与出接口，查 FIB 表并处理异常路由，最后分配并初始化 rtable 目的项返回。
// 名称：__ip_route_output_key_hash
// 地址：0xc0650a78
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ip_route_output_key_hash(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  byte abStack_3c [2];
  char cStack_3a;
  uint uStack_38;
  int iStack_34;
  int iStack_30;

  bVar1 = *(byte *)(param_2 + 3);
  bVar9 = bVar1 & 1;
  iVar15 = *param_2;
  if ((bVar1 & 1) != 0) {
    bVar9 = 0xfd;
  }
  param_2[1] = 1;
  *(byte *)((int)param_2 + 0xd) = bVar9;
  *(byte *)(param_2 + 3) = bVar1 & 0x1c;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uVar5 = param_2[8];
  if (uVar5 == 0) {
LAB_c0650aaa:
    iVar14 = *param_2;
    if (iVar14 == 0) {
      iVar10 = param_2[9];
      iVar14 = 0;
joined_r0xc0650bb2:
      if (iVar10 == 0) {
        param_2[9] = param_2[8];
        if (param_2[8] == 0) {
          iVar10 = 0x100007f;
          param_2[8] = 0x100007f;
LAB_c0650bc2:
          param_2[9] = iVar10;
        }
        goto LAB_c0650bc4;
      }
    }
    else {
LAB_c0650b52:
      iVar14 = dev_get_by_index_rcu(param_1,iVar14);
      if (iVar14 == 0) {
        return -0x13;
      }
      if ((-1 < *(int *)(iVar14 + 0x140) << 0x1f) || (*(int *)(iVar14 + 0x1bc) == 0)) {
        return -0x65;
      }
      uVar5 = param_2[9];
      if ((uVar5 == 0xffffffff || (uVar5 & 0xffffff) == 0xe0) ||
         (*(char *)((int)param_2 + 0xe) == '\x02')) {
        if (param_2[8] == 0) {
          iVar10 = inet_select_addr(iVar14,0,0xfd);
          param_2[8] = iVar10;
          uVar5 = 0;
          cVar8 = cStack_3a;
        }
        else {
          uVar5 = 0;
          cVar8 = cStack_3a;
        }
        goto LAB_c0650c14;
      }
      iVar10 = param_2[8];
      if (iVar10 == 0) {
        if ((uVar5 & 0xf0) == 0xe0) {
          iVar11 = inet_select_addr(iVar14,0,*(undefined1 *)((int)param_2 + 0xd));
          iVar10 = param_2[9];
          param_2[8] = iVar11;
        }
        else {
          if (uVar5 != 0) goto LAB_c0650ab8;
          iVar11 = inet_select_addr(iVar14,0,0xfe);
          iVar10 = param_2[9];
          param_2[8] = iVar11;
        }
        goto joined_r0xc0650bb2;
      }
      if (uVar5 == 0) goto LAB_c0650bc2;
    }
LAB_c0650ab8:
    uVar5 = (uint)*(byte *)(param_1 + 0x140);
    if (uVar5 == 0) {
      uStack_38 = uVar5;
      if (*(int *)(param_1 + 0x144) == 0) {
        iVar11 = *(int *)(param_1 + 0x148);
        if (iVar11 != 0) {
LAB_c0650be2:
          iVar10 = fib_table_lookup(iVar11,param_2,abStack_3c,1);
          goto LAB_c0650bec;
        }
      }
      else {
        iVar10 = fib_table_lookup(*(int *)(param_1 + 0x144),param_2,abStack_3c,1);
        if (iVar10 == 0) goto LAB_c0650da4;
        iVar11 = *(int *)(param_1 + 0x148);
        if (iVar11 != 0) {
          goto LAB_c0650be2;
        }
LAB_c0650bec:
        if (iVar10 != -0xb) goto LAB_c0650d9e;
      }
      iVar10 = -0x65;
    }
    else {
      iVar10 = __fib_lookup(param_1,param_2,abStack_3c,1);
LAB_c0650d9e:
      if (iVar10 == 0) {
LAB_c0650da4:
        if (cStack_3a == '\x02') {
          if (param_2[8] == 0) {
            iVar14 = *(int *)(iStack_34 + 0x24);
            if (iVar14 == 0) {
              iVar14 = param_2[9];
            }
            param_2[8] = iVar14;
          }
          iVar14 = *(int *)(param_1 + 0xc4);
          uVar5 = 0x80000000;
          *param_2 = *(int *)(iVar14 + 0xc0);
          cVar8 = '\x02';
        }
        else {
          fib_select_path(param_1,abStack_3c,param_2,param_3);
          uVar5 = 0;
          iVar14 = *(int *)(iStack_34 + 0x44);
          *param_2 = *(int *)(iVar14 + 0xc0);
          cVar8 = cStack_3a;
        }
        goto LAB_c0650c14;
      }
    }
    iStack_34 = 0;
    iStack_30 = 0;
    if (*param_2 == 0) {
      return iVar10;
    }
    if (param_2[8] == 0) {
      iVar10 = inet_select_addr(iVar14,0,0xfd);
      param_2[8] = iVar10;
    }
    uVar5 = 0;
    cStack_3a = '\x01';
    cVar8 = '\x01';
  }
  else {
    if (uVar5 == 0xffffffff || (uVar5 & 0xf0) == 0xe0) {
      return -0x16;
    }
    if ((uVar5 & 0xff) == 0) {
      return -0x16;
    }
    iVar14 = *param_2;
    if (iVar14 != 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 0xf) << 0x1f)) {
LAB_c0650c9e:
        iVar14 = __ip_dev_find(param_1,uVar5,0);
        if (iVar14 == 0) {
          return -0x65;
        }
        goto LAB_c0650aaa;
      }
      goto LAB_c0650b52;
    }
    uVar6 = param_2[9];
    if (uVar6 == 0xffffffff || (uVar6 & 0xf0) == 0xe0) {
      iVar14 = __ip_dev_find(param_1,uVar5,0);
      if (iVar14 == 0) {
        return -0x65;
      }
      *param_2 = *(int *)(iVar14 + 0xc0);
      uVar5 = 0;
      cVar8 = cStack_3a;
      goto LAB_c0650c14;
    }
    iVar14 = 0;
    if (-1 < (int)((uint)*(byte *)((int)param_2 + 0xf) << 0x1f)) goto LAB_c0650c9e;
    if (uVar6 != 0) goto LAB_c0650ab8;
    param_2[9] = uVar5;
LAB_c0650bc4:
    iVar14 = *(int *)(param_1 + 0xc4);
    uVar5 = 0x80000000;
    cStack_3a = '\x02';
    *param_2 = 1;
    cVar8 = '\x02';
  }
LAB_c0650c14:
  iVar10 = iStack_34;
  iVar11 = *(int *)(iVar14 + 0x1bc);
  if ((iVar11 == 0) ||
     ((((iRam00000068 == 0 && (*(int *)(iVar11 + 0xcc) == 0)) && ((char)param_2[8] == '\x7f')) &&
      ((-1 < *(int *)(iVar14 + 0x140) << 0x1c && (-1 < *(int *)(iVar14 + 0x144) << 0xb)))))) {
    return -0x16;
  }
  uVar6 = param_2[9];
  if (uVar6 == 0xffffffff) {
    iVar10 = 0;
    cVar8 = '\x03';
    uVar6 = 0;
    uVar3 = 0;
    uVar5 = 0x90000000;
    goto LAB_c0650d2a;
  }
  if ((uVar6 & 0xf0) == 0xe0) {
LAB_c0650e52:
    iVar4 = ip_check_mc_rcu(iVar11,uVar6,param_2[8],*(undefined1 *)((int)param_2 + 0xe));
    if (iVar4 != 0) {
      uVar5 = 0xa0000000;
    }
    else {
      uVar5 = 0x20000000;
    }
    uVar6 = (uint)(iVar4 == 0);
    if (iVar10 == 0) {
      cVar8 = '\x05';
      uVar6 = 0;
      uVar3 = 0;
      goto LAB_c0650d2a;
    }
    if (abStack_3c[0] < 4) {
      iVar10 = 0;
      cVar8 = '\x05';
      uVar6 = 0;
      uVar3 = 0;
      goto LAB_c0650d2a;
    }
    cVar8 = '\x05';
  }
  else {
    if ((uVar6 & 0xff) == 0) {
      return -0x16;
    }
    if ((*(uint *)(iVar14 + 0x140) & 8) != 0) {
      uVar5 = 0x80000000;
    }
    if (cVar8 == '\x03') {
      iVar10 = 0;
      uVar5 = 0x90000000;
      uVar6 = 0;
      uVar3 = 0;
      goto LAB_c0650d2a;
    }
    if (cVar8 == '\x05') goto LAB_c0650e52;
    uVar6 = (uint)(cVar8 == '\x02');
    if (iVar15 == 0) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      if (iVar15 != *(int *)(iVar14 + 0xc0)) {
        iVar10 = 0;
        cVar8 = '\x02';
        uVar6 = 0;
        uVar3 = 0;
        goto LAB_c0650d2a;
      }
      cVar8 = '\x02';
    }
  }
  iVar4 = iStack_34;
  if (iVar10 == 0) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
LAB_c0650efe:
    uVar3 = uVar6;
  }
  else {
    iVar12 = iStack_34 + 0x44;
    uVar3 = find_exception(iVar12,param_2[9]);
    if (uVar3 == 0) {
LAB_c0650d0a:
      if (((int)((uint)*(byte *)((int)param_2 + 0xf) << 0x1e) < 0) &&
         ((*(int *)(iVar4 + 0x60) == 0 || (*(char *)(iVar4 + 0x58) != -3)))) {
        uVar6 = 0;
        goto LAB_c0650efe;
      }
      iVar7 = **(int **)(iVar4 + 0x6c);
      if (iVar7 == 0) {
        uVar3 = 0;
        goto LAB_c0650d2a;
      }
      uVar3 = 0;
    }
    else {
      iVar7 = *(int *)(uVar3 + 0x20);
      if (iVar7 == 0) goto LAB_c0650d2a;
      if ((*(int *)(iVar7 + 0x18) != 0) && (*(int *)(iVar7 + 0x18) + 30000 < 0)) {
        ip_del_fnhe(iVar12,param_2[9],cVar8);
        goto LAB_c0650d0a;
      }
    }
    if ((*(short *)(iVar7 + 0x36) == -1) && (*(int *)(iVar7 + 0x54) == DAT_c082e578)) {
      piVar13 = (int *)(iVar7 + 0x40);
      HintPreloadData(piVar13);
      do {
        ExclusiveAccess(piVar13);
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = *piVar13 + 1;
      return iVar7;
    }
  }
LAB_c0650d2a:
  iVar11 = rt_dst_alloc(iVar14,uVar5,cVar8,*(int *)(iVar11 + 0xa4) != 0,*(int *)(iVar11 + 0xa0) != 0
                        ,uVar6);
  if (iVar11 == 0) {
    return -0x69;
  }
  *(int *)(iVar11 + 0x60) = iVar15;
  if (iStack_30 != 0) {
    *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iStack_30 + 8);
  }
  DAT_c082ff10 = DAT_c082ff10 + 1;
  if ((((uVar5 & 0x30000000) != 0) && ((int)uVar5 < 0)) && (-1 < *(int *)(iVar14 + 0x140) << 0x1c))
  {
    *(undefined4 *)(iVar11 + 0x2c) = 0xc0656a95;
    DAT_c082ff14 = DAT_c082ff14 + 1;
  }
  rt_set_nexthop_constprop_0(iVar11,param_2[9],abStack_3c,uVar3,iVar10);
  return iVar11;
}
