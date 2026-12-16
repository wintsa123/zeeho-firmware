// 功能：构造 IPv6 黑洞路由目的项：不实际转发，保留设备与源地址信息并设置黑洞输出处理。
// 名称：ip6_blackhole_route
// 地址：0xc06a6484
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_blackhole_route(undefined4 param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;

  iVar3 = dst_alloc(&DAT_c08328f0,*(undefined4 *)(param_2 + 0xc),1,0,0);
  if (iVar3 == 0) {
    dst_release(param_2);
    return -0xc;
  }
  __memzero(iVar3 + 0x54,0x88);
  uVar5 = *(uint *)(iVar3 + 0x14);
  *(int *)(iVar3 + 0x6c) = iVar3 + 0x6c;
  *(int *)(iVar3 + 0x70) = iVar3 + 0x6c;
  *(undefined4 *)(iVar3 + 0x28) = 0xc06a379d;
  *(undefined4 *)(iVar3 + 0x2c) = 0xc062e3d9;
  *(int *)(iVar3 + 0xbc) = iVar3 + 0xbc;
  *(int *)(iVar3 + 0xc0) = iVar3 + 0xbc;
  *(undefined4 *)(iVar3 + 0x44) = 1;
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06a65c4);
    (*pcVar1)();
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    puVar11 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x10) + 0x18))(iVar3);
  }
  else {
    puVar11 = (undefined4 *)(uVar5 & 0xfffffffc);
  }
  if (puVar11 != (undefined4 *)0x0) {
    puVar13 = (undefined4 *)(*(uint *)(param_2 + 0x14) & 0xfffffffc);
    puVar12 = puVar13 + 0x10;
    do {
      uVar4 = *puVar13;
      uVar6 = puVar13[1];
      uVar7 = puVar13[2];
      uVar9 = puVar13[3];
      puVar14 = puVar13 + 4;
      puVar13 = puVar13 + 4;
      *puVar11 = uVar4;
      puVar11[1] = uVar6;
      puVar11[2] = uVar7;
      puVar11[3] = uVar9;
      puVar11 = puVar11 + 4;
    } while (puVar14 != puVar12);
  }
  iVar10 = *(int *)(param_2 + 200);
  *(int *)(iVar3 + 200) = iVar10;
  if (iVar10 != 0) {
    piVar8 = (int *)(iVar10 + 0x74);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x60);
  uVar6 = *(undefined4 *)(param_2 + 100);
  uVar7 = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(iVar3 + 0x60) = uVar4;
  *(undefined4 *)(iVar3 + 100) = uVar6;
  *(undefined4 *)(iVar3 + 0x68) = uVar7;
  uVar5 = *(uint *)(param_2 + 0x90);
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  *(uint *)(iVar3 + 0x90) = uVar5 & 0xbfffffff;
  uVar7 = *(undefined4 *)(param_2 + 0x80);
  uVar4 = *(undefined4 *)(param_2 + 0x84);
  uVar6 = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(iVar3 + 0x80) = uVar7;
  *(undefined4 *)(iVar3 + 0x84) = uVar4;
  *(undefined4 *)(iVar3 + 0x88) = uVar6;
  *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  if ((*(short *)(iVar3 + 0x36) < 1) &&
     ((*(int *)(iVar3 + 0x40) != 0 || (iVar10 = dst_destroy(iVar3), iVar10 != 0)))) {
    __dst_free();
  }
  dst_release(param_2);
  return iVar3;
}
