// 功能：向下传播 cgroup 子树控制器状态：按 cgroup->subtree_control 与有效掩码计算各子系统启用位，用 find_first_bit 迭代控制器并更新每个后代 cgroup 的 ss_mask/控制字段。
// 名称：cgroup_propagate_control
// 地址：0xc045863c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045866e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cgroup_propagate_control(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint auStack_2c [2];

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar3 = param_1;
  do {
    uVar2 = _DAT_c0840e98;
    iVar8 = *piVar3;
    if (*(int *)(iVar8 + 0x3c) << 0x1e < 0) {
      iVar4 = *(int *)(iVar8 + 0x24);
      if (iVar4 == 0) {
        puVar6 = *(undefined1 **)(iVar8 + 0xa8);
        uVar7 = (uint)*(ushort *)(puVar6 + 4);
        if (puVar6 == &DAT_c0841108) {
          uVar7 = uVar7 & ~(uint)(_DAT_c0840e9c | _DAT_c0840e98);
        }
        uVar7 = uVar7 & *(ushort *)(iVar8 + 0x84);
        *(short *)(iVar8 + 0x84) = (short)uVar7;
        uVar1 = *(ushort *)(puVar6 + 4);
      }
      else {
        uVar1 = *(ushort *)(iVar4 + 0x84) & *(ushort *)(iVar8 + 0x84);
        uVar7 = (uint)uVar1;
        *(ushort *)(iVar8 + 0x84) = uVar1;
        uVar1 = *(ushort *)(iVar4 + 0x86);
      }
      uVar7 = uVar7 | uVar2;
      while( true ) {
        auStack_2c[0] = uVar7;
        iVar4 = _find_first_bit_le(auStack_2c,7);
        uVar9 = uVar7;
        while (iVar4 < 7) {
          uVar5 = *(uint *)((&DAT_c06d0dd4)[iVar4] + 0x7c);
          iVar4 = _find_next_bit_le(auStack_2c,7,iVar4 + 1);
          uVar9 = uVar9 | uVar5 & 0xffff;
        }
        if (uVar7 == (uVar1 & uVar9)) break;
        uVar7 = uVar1 & uVar9;
      }
      *(short *)(iVar8 + 0x86) = (short)uVar7;
    }
    piVar3 = (int *)css_next_descendant_pre(piVar3,param_1);
  } while (piVar3 != (int *)0x0);
  return;
}
