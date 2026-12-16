// 功能：克隆 sock 的两方向策略：逐项 xfrm_policy_alloc 并拷贝选择器/模板字段，失败时返回错误并清理。
// 名称：__xfrm_sk_clone_policy
// 地址：0xc068d4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm_sk_clone_policy(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;

  iVar9 = 0xb8;
  puVar10 = &DAT_c082e2c8;
  uStack_30 = (uint)&iStack_38 & 0xffffe000;
  puStack_2c = &DAT_c082e2c8;
  iStack_38 = param_2;
  iStack_34 = param_1;
  do {
    iVar8 = *(int *)(iStack_38 + iVar9);
    if (iVar8 != 0) {
      iVar3 = xfrm_policy_alloc(&DAT_c082e2c8,0x2080020);
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      uVar4 = *(undefined4 *)(iVar8 + 0x48);
      uVar5 = *(undefined4 *)(iVar8 + 0x4c);
      uVar6 = *(undefined4 *)(iVar8 + 0x50);
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar8 + 0x44);
      *(undefined4 *)(iVar3 + 0x48) = uVar4;
      *(undefined4 *)(iVar3 + 0x4c) = uVar5;
      *(undefined4 *)(iVar3 + 0x50) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0x58);
      uVar5 = *(undefined4 *)(iVar8 + 0x5c);
      uVar6 = *(undefined4 *)(iVar8 + 0x60);
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar8 + 0x54);
      *(undefined4 *)(iVar3 + 0x58) = uVar4;
      *(undefined4 *)(iVar3 + 0x5c) = uVar5;
      *(undefined4 *)(iVar3 + 0x60) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0x68);
      uVar5 = *(undefined4 *)(iVar8 + 0x6c);
      uVar6 = *(undefined4 *)(iVar8 + 0x70);
      *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar8 + 100);
      *(undefined4 *)(iVar3 + 0x68) = uVar4;
      *(undefined4 *)(iVar3 + 0x6c) = uVar5;
      *(undefined4 *)(iVar3 + 0x70) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0x78);
      *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar8 + 0x74);
      *(undefined4 *)(iVar3 + 0x78) = uVar4;
      uVar4 = *(undefined4 *)(iVar8 + 0x84);
      uVar5 = *(undefined4 *)(iVar8 + 0x88);
      uVar6 = *(undefined4 *)(iVar8 + 0x8c);
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar8 + 0x80);
      *(undefined4 *)(iVar3 + 0x84) = uVar4;
      *(undefined4 *)(iVar3 + 0x88) = uVar5;
      *(undefined4 *)(iVar3 + 0x8c) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0x94);
      uVar5 = *(undefined4 *)(iVar8 + 0x98);
      uVar6 = *(undefined4 *)(iVar8 + 0x9c);
      *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar8 + 0x90);
      *(undefined4 *)(iVar3 + 0x94) = uVar4;
      *(undefined4 *)(iVar3 + 0x98) = uVar5;
      *(undefined4 *)(iVar3 + 0x9c) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0xa4);
      uVar5 = *(undefined4 *)(iVar8 + 0xa8);
      uVar6 = *(undefined4 *)(iVar8 + 0xac);
      *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(iVar8 + 0xa0);
      *(undefined4 *)(iVar3 + 0xa4) = uVar4;
      *(undefined4 *)(iVar3 + 0xa8) = uVar5;
      *(undefined4 *)(iVar3 + 0xac) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0xb4);
      uVar5 = *(undefined4 *)(iVar8 + 0xb8);
      uVar6 = *(undefined4 *)(iVar8 + 0xbc);
      *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(iVar8 + 0xb0);
      *(undefined4 *)(iVar3 + 0xb4) = uVar4;
      *(undefined4 *)(iVar3 + 0xb8) = uVar5;
      *(undefined4 *)(iVar3 + 0xbc) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0xc4);
      uVar5 = *(undefined4 *)(iVar8 + 200);
      uVar6 = *(undefined4 *)(iVar8 + 0xcc);
      *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar8 + 0xc0);
      *(undefined4 *)(iVar3 + 0xc4) = uVar4;
      *(undefined4 *)(iVar3 + 200) = uVar5;
      *(undefined4 *)(iVar3 + 0xcc) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0xd4);
      uVar5 = *(undefined4 *)(iVar8 + 0xd8);
      uVar6 = *(undefined4 *)(iVar8 + 0xdc);
      *(undefined4 *)(iVar3 + 0xd0) = *(undefined4 *)(iVar8 + 0xd0);
      *(undefined4 *)(iVar3 + 0xd4) = uVar4;
      *(undefined4 *)(iVar3 + 0xd8) = uVar5;
      *(undefined4 *)(iVar3 + 0xdc) = uVar6;
      uVar4 = *(undefined4 *)(iVar8 + 0x40);
      *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar8 + 0x3c);
      *(undefined4 *)(iVar3 + 0x40) = uVar4;
      *(undefined1 *)(iVar3 + 0x115) = *(undefined1 *)(iVar8 + 0x115);
      *(undefined1 *)(iVar3 + 0x116) = *(undefined1 *)(iVar8 + 0x116);
      bVar1 = *(byte *)(iVar8 + 0x117);
      *(byte *)(iVar3 + 0x117) = bVar1;
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar8 + 0x38);
      *(undefined1 *)(iVar3 + 0x114) = *(undefined1 *)(iVar8 + 0x114);
      *(undefined2 *)(iVar3 + 0x118) = *(undefined2 *)(iVar8 + 0x118);
      mmiocpy((void *)(iVar3 + 0x120),(void *)(iVar8 + 0x120),(uint)bVar1 << 6);
      *(int *)(uStack_30 + 4) = *(int *)(uStack_30 + 4) + 0x200;
      piVar7 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar7);
      iVar8 = puStack_2c[0x1bd];
      *(int *)(iVar8 + 4) = iVar3 + 0xe0;
      *(int *)(iVar3 + 0xe0) = iVar8;
      *(undefined4 **)(iVar3 + 0xe4) = &DAT_c082e9bc;
      puStack_2c[0x1bd] = iVar3 + 0xe0;
      puVar10[0x1d0] = puVar10[0x1d0] + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
      __local_bh_enable_ip(0xc068d53c,0x200);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        xfrm_policy_destroy(iVar3);
      }
      *(int *)(iStack_34 + iVar9) = iVar3;
    }
    iVar9 = iVar9 + 4;
    puVar10 = puVar10 + 1;
  } while (iVar9 != 0xc0);
  return 0;
}
