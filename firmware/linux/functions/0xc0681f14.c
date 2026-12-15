// 功能：绑定ping socket：检查地址类型/设备/端口，调用ping_get_port分配端口，设置本地地址与路由并释放dst。
// 名称：ping_bind
// 地址：0xc0681f14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ping_bind(undefined4 *param_1,short *param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  int iVar12;

  uVar9 = param_1[5];
  if (*(short *)(param_1 + 4) == 2) {
    if (param_3 < 0x10) {
      return 0xffffffea;
    }
    if (*param_2 == 2) {
      uVar5 = *(undefined4 *)(param_2 + 2);
    }
    else {
      if (*param_2 != 0) {
        return 0xffffff9f;
      }
      uVar5 = 0;
      if (*(int *)(param_2 + 2) != 0) {
        return 0xffffff9f;
      }
    }
    iVar12 = inet_addr_type(&DAT_c082e2c8,uVar5);
    if (*(int *)(param_2 + 2) != 0) {
      if ((*(byte *)(param_1 + 0x79) & 0x24) == 0) {
        if (iVar12 != 2) {
          return 0xffffff9d;
        }
      }
      else if ((iVar12 - 3U & 0xfffffffd) == 0) {
        return 0xffffff9d;
      }
    }
  }
  else {
    if (*(short *)(param_1 + 4) != 10) {
      return 0xffffff9f;
    }
    if (param_3 < 0x1c) {
      return 0xffffffea;
    }
    if (*param_2 != 10) {
      return 0xffffff9f;
    }
    uVar3 = __ipv6_addr_type(param_2 + 4);
    if ((int)(uVar3 << 0x1a) < 0) {
      if (-1 < (int)(uVar3 << 0x1f)) {
        return 0xffffffea;
      }
LAB_c0681f52:
      if (*(int *)(param_2 + 0xc) == 0) {
        return 0xffffffea;
      }
      iVar12 = 1;
    }
    else if ((uVar3 & 2) == 0) {
      if ((uVar3 & 0xffff) == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        if (-1 < (int)(uVar3 << 0x1f)) {
          return 0xffffffea;
        }
      }
    }
    else {
      if (-1 < (int)(uVar3 << 0x1f)) {
        return 0xffffffea;
      }
      iVar12 = 0;
      if ((uVar3 & 0x30) != 0) goto LAB_c0681f52;
    }
    iVar4 = 0;
    if ((*(int *)(param_2 + 0xc) != 0) &&
       (iVar4 = dev_get_by_index_rcu(&DAT_c082e2c8,*(int *)(param_2 + 0xc)), iVar4 == 0)) {
      return 0xffffffed;
    }
    iVar4 = (*_DAT_c084dfd4)(&DAT_c082e2c8,param_2 + 4,iVar4,iVar12);
    if (((*(byte *)(param_1 + 0x79) & 0x24) == 0) && (iVar4 == 0 && (uVar3 & 0xffff) != 0)) {
      return 0xffffff9d;
    }
    if (iVar12 != 0) {
      param_1[5] = *(undefined4 *)(param_2 + 0xc);
    }
  }
  lock_sock_nested(param_1,0);
  if (*(short *)((int)param_1 + 0xe) != 0) {
    uVar9 = 0xffffffea;
    goto LAB_c06820aa;
  }
  if (*param_2 == 2) {
    uVar5 = *(undefined4 *)(param_2 + 2);
    param_1[0x73] = uVar5;
    param_1[1] = uVar5;
  }
  else if (*param_2 == 10) {
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar6 = *(undefined4 *)(param_2 + 6);
    uVar7 = *(undefined4 *)(param_2 + 8);
    uVar8 = *(undefined4 *)(param_2 + 10);
    puVar11 = (undefined4 *)0x0;
    if ((1 << *(sbyte *)((int)param_1 + 0x12) & 0xffffefbfU) != 0) {
      puVar11 = (undefined4 *)param_1[0x72];
    }
    *puVar11 = uVar5;
    puVar11[1] = uVar6;
    puVar11[2] = uVar7;
    puVar11[3] = uVar8;
    param_1[0xd] = uVar5;
    param_1[0xe] = uVar6;
    param_1[0xf] = uVar7;
    param_1[0x10] = uVar8;
  }
  uVar10 = param_2[1] << 8 | (ushort)param_2[1] >> 8;
  iVar12 = ping_get_port(param_1,uVar10);
  sVar1 = *(short *)(param_1 + 4);
  if (iVar12 != 0) {
    param_1[5] = uVar9;
    if (sVar1 == 2) {
      uVar9 = 0xffffff9e;
      param_1[0x73] = 0;
      param_1[1] = 0;
    }
    else if (sVar1 == 10) {
      uVar5 = 0;
      if ((1 << (uint)*(byte *)((int)param_1 + 0x12) & 0xffffefbfU) != 0) {
        uVar5 = param_1[0x72];
      }
      __memzero(param_1 + 0xd,0x10);
      uVar9 = 0xffffff9e;
      __memzero(uVar5,0x10);
    }
    else {
      uVar9 = 0xffffff9e;
    }
    goto LAB_c06820aa;
  }
  if (sVar1 == 2) {
    if (param_1[1] != 0) {
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x40;
    }
LAB_c068211c:
    if (uVar10 == 0) {
      *param_1 = 0;
      *(undefined2 *)(param_1 + 3) = 0;
      *(ushort *)(param_1 + 0x75) =
           *(ushort *)((int)param_1 + 0xe) << 8 | *(ushort *)((int)param_1 + 0xe) >> 8;
    }
    else {
      *param_1 = 0;
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x80;
      *(undefined2 *)(param_1 + 3) = 0;
      *(ushort *)(param_1 + 0x75) =
           *(ushort *)((int)param_1 + 0xe) << 8 | *(ushort *)((int)param_1 + 0xe) >> 8;
    }
  }
  else {
    if (sVar1 != 10) goto LAB_c068211c;
    if (((param_1[0xe] != 0 || param_1[0xd] != 0) || param_1[0xf] != 0) || param_1[0x10] != 0) {
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x40;
    }
    if (uVar10 == 0) {
      *param_1 = 0;
      *(undefined2 *)(param_1 + 3) = 0;
      *(ushort *)(param_1 + 0x75) =
           *(ushort *)((int)param_1 + 0xe) << 8 | *(ushort *)((int)param_1 + 0xe) >> 8;
    }
    else {
      *param_1 = 0;
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x80;
      *(undefined2 *)(param_1 + 3) = 0;
      *(ushort *)(param_1 + 0x75) =
           *(ushort *)((int)param_1 + 0xe) << 8 | *(ushort *)((int)param_1 + 0xe) >> 8;
    }
    __memzero(param_1 + 9,0x10);
  }
  param_1[0x17] = 0xffffffff;
  puVar11 = param_1 + 0x31;
  HintPreloadData(puVar11);
  do {
    ExclusiveAccess(puVar11);
    uVar9 = *puVar11;
    bVar2 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar2);
  *puVar11 = 0;
  dst_release(uVar9);
  uVar9 = 0;
LAB_c06820aa:
  release_sock(param_1);
  return uVar9;
}
