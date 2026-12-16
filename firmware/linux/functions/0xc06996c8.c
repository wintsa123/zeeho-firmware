// 功能：初始化 IPv6 cork 发送状态：保存路由、分片长度、选项和接口，必要时复制 options。
// 名称：ip6_setup_cork
// 地址：0xc06996c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ip6_setup_cork(int param_1,uint *param_2,int *param_3,undefined2 *param_4,uint param_5,void *param_6
              )

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_4 + 4);
  iVar10 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar10 = *(int *)(param_1 + 0x1c8);
  }
  if (iVar9 != 0) {
    if (*param_3 != 0) {
      warn_slowpath_null("net/ipv6/ip6_output.c",0x4cd);
      return 0xffffffea;
    }
    if ((int)(*(uint *)(param_1 + 0xe8) << 0x1f) < 0) {
      iVar2 = __kmalloc(0x24,*(uint *)(param_1 + 0xe8) | 0x8000);
    }
    else {
      iVar2 = kmem_cache_alloc(_DAT_c08424ac);
    }
    *param_3 = iVar2;
    if (iVar2 == 0) {
      return 0xffffff97;
    }
    *(undefined4 *)(iVar2 + 4) = 0x24;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar9 + 8);
    *(undefined2 *)(iVar2 + 10) = *(undefined2 *)(iVar9 + 10);
    iVar3 = *(int *)(iVar9 + 0x10);
    uVar4 = 0;
    iVar6 = iVar2;
    if (iVar3 != 0) {
      uVar4 = kmemdup(iVar3,(*(byte *)(iVar3 + 1) + 1) * 8,*(undefined4 *)(param_1 + 0xe8));
      iVar6 = *param_3;
    }
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    if ((*(int *)(iVar9 + 0x10) != 0) && (*(int *)(iVar6 + 0x10) == 0)) {
      return 0xffffff97;
    }
    iVar2 = *(int *)(iVar9 + 0x18);
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = kmemdup(iVar2,(*(byte *)(iVar2 + 1) + 1) * 8,*(undefined4 *)(param_1 + 0xe8));
    }
    *(undefined4 *)(iVar6 + 0x18) = uVar4;
    iVar2 = *param_3;
    if ((*(int *)(iVar9 + 0x18) != 0) && (*(int *)(iVar2 + 0x18) == 0)) {
      return 0xffffff97;
    }
    iVar6 = *(int *)(iVar9 + 0xc);
    uVar4 = 0;
    if (iVar6 != 0) {
      uVar4 = kmemdup(iVar6,(*(byte *)(iVar6 + 1) + 1) * 8,*(undefined4 *)(param_1 + 0xe8));
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    iVar2 = *param_3;
    if ((*(int *)(iVar9 + 0xc) != 0) && (*(int *)(iVar2 + 0xc) == 0)) {
      return 0xffffff97;
    }
    iVar6 = *(int *)(iVar9 + 0x14);
    uVar4 = 0;
    if (iVar6 != 0) {
      uVar4 = kmemdup(iVar6,(*(byte *)(iVar6 + 1) + 1) * 8,*(undefined4 *)(param_1 + 0xe8));
    }
    *(undefined4 *)(iVar2 + 0x14) = uVar4;
    if ((*(int *)(iVar9 + 0x14) != 0) && (*(int *)(*param_3 + 0x14) == 0)) {
      return 0xffffff97;
    }
  }
  piVar7 = (int *)(param_5 + 0x40);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  param_2[5] = param_5;
  mmiocpy(param_2 + 8,param_6,0x48);
  *(char *)(param_3 + 1) = (char)*param_4;
  *(char *)((int)param_3 + 5) = (char)param_4[1];
  if ((int)((uint)*(ushort *)(param_5 + 0x30) << 0x18) < 0) {
    if ((*(byte *)(iVar10 + 0x3e) & 0x3f) >> 3 < 3) {
      uVar5 = (**(code **)(*(int *)(param_5 + 0x10) + 0x14))(param_5);
      goto LAB_c069981e;
    }
  }
  else if ((*(byte *)(iVar10 + 0x3e) & 0x3f) >> 3 < 3) {
    uVar5 = (**(code **)(*(int *)(*(int *)(param_5 + 0x1c) + 0x10) + 0x14))();
    goto LAB_c069981e;
  }
  uVar5 = *(uint *)(*(int *)(param_5 + 0xc) + 0x150);
LAB_c069981e:
  uVar8 = *(uint *)(iVar10 + 0x2c);
  if (uVar8 == 0 || uVar5 <= uVar8) {
    uVar8 = uVar5;
  }
  if (uVar8 < 0x500) {
    uVar4 = 0xffffffea;
  }
  else {
    param_2[3] = uVar8;
    uVar4 = 0;
    iVar10 = *(int *)((*(uint *)(*(int *)(param_5 + 0x1c) + 0x14) & 0xfffffffc) + 0x2c);
    param_2[4] = 0;
    if (iVar10 << 0x1c < 0) {
      *param_2 = *param_2 | 2;
    }
  }
  return uVar4;
}
