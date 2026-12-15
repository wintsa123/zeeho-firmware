// 功能：通用基于 get_block 的 fiemap 实现：从 start 逐块调用 inode->i_op->bmap 或 get_block 映射物理块，合并连续块成 extent，通过 fiemap_fill_next_extent 填给用户并处理 delayed/extent 上限与信号。
// 名称：__generic_block_fiemap
// 地址：0xc049d6d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __generic_block_fiemap
              (int param_1,uint *param_2,uint param_3,int param_4,uint param_5,uint param_6,
              code *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int *piStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  int *piStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint *puStack_70;
  uint uStack_6c;
  int aiStack_68 [4];
  uint uStack_58;
  int iStack_54;
  uint uStack_50;

  uStack_78 = *(uint *)(param_1 + 0x30);
  uStack_74 = *(uint *)(param_1 + 0x34);
  if ((*param_2 & 0xfffffffe) == 0) {
    bVar8 = (int)((param_6 - uStack_74) - (uint)(param_5 < uStack_78)) < 0 ==
            (SBORROW4(param_6,uStack_74) !=
            SBORROW4(param_6 - uStack_74,(uint)(param_5 < uStack_78)));
    uStack_88 = param_5;
    if (bVar8) {
      uStack_88 = uStack_78;
      param_6 = uStack_74;
    }
    uStack_6c = (uint)bVar8;
    uVar4 = *(uint *)(param_1 + 0x54);
    uVar5 = 0x20 - uVar4;
    uVar6 = uVar4 - 0x20;
    uVar2 = uStack_88 >> (uVar4 & 0xff) | param_6 << (uVar5 & 0xff);
    if (-1 < (int)uVar6) {
      uVar2 = uVar2 | (int)param_6 >> (uVar6 & 0xff);
    }
    if (uVar2 == 0 && (int)param_6 >> (uVar4 & 0xff) == 0) {
      param_6 = 1 << (uVar6 & 0xff) | 1U >> (uVar5 & 0xff);
      uStack_88 = 1 << (uVar4 & 0xff);
    }
    uVar2 = uVar4 - 0x20;
    bVar8 = -1 < (int)uVar2;
    if (bVar8) {
      uVar2 = param_4 >> (uVar2 & 0xff);
    }
    uVar6 = param_3 >> (uVar4 & 0xff) | param_4 << (uVar5 & 0xff);
    uVar3 = param_4 >> (uVar4 & 0xff);
    if (bVar8) {
      uVar6 = uVar6 | uVar2;
    }
    iVar7 = param_4 + -1 + (uint)(param_3 != 0) + param_6 + CARRY4(param_3 - 1,uStack_88);
    uVar2 = uVar4 - 0x20;
    bVar8 = -1 < (int)uVar2;
    if (bVar8) {
      uVar2 = iVar7 >> (uVar2 & 0xff);
    }
    uStack_98 = (param_3 - 1) + uStack_88 >> (uVar4 & 0xff) | iVar7 << (uVar5 & 0xff);
    bVar9 = false;
    uVar5 = uStack_98;
    if (bVar8) {
      uVar5 = uStack_98 | uVar2;
    }
    uVar2 = 0;
    uStack_84 = (uint)&piStack_c0 & 0xffffe000;
    if (bVar8) {
      uStack_98 = uVar5;
    }
    uStack_a8 = 0;
    iStack_a4 = 0;
    uStack_94 = iVar7 >> (uVar4 & 0xff);
    uVar4 = 0;
    uVar5 = 0;
    piStack_8c = (int *)0x0;
    puStack_70 = param_2;
    while( true ) {
      __memzero(aiStack_68,0x40);
      uStack_bc = 0;
      uStack_50 = uStack_88;
      piStack_c0 = aiStack_68;
      iVar7 = (*param_7)(param_1,param_7,uVar6,uVar3);
      if (iVar7 != 0) break;
      if (aiStack_68[0] << 0x1a < 0) {
        bVar8 = uVar3 <= uStack_94;
        if (uStack_94 == uVar3) {
          bVar8 = uVar6 <= uStack_98;
        }
        uVar1 = (uStack_6c ^ 1) & 1;
        if (bVar8) {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          if (iStack_a4 != 0 || uStack_a8 != 0) {
            uStack_b8 = uStack_a8;
            iStack_b4 = iStack_a4;
            uStack_b0 = 0x1000;
            piStack_c0 = piStack_8c;
            uStack_bc = uVar5;
            iVar7 = fiemap_fill_next_extent(puStack_70,0x1000,uVar4,uVar2);
            if (iVar7 != 0) break;
          }
          uVar1 = *(uint *)(param_1 + 0x54);
          uVar2 = uVar3 << (uVar1 & 0xff) | uVar6 << (uVar1 - 0x20 & 0xff) |
                  uVar6 >> (0x20 - uVar1 & 0xff);
          uVar5 = uStack_50 >> (uVar1 & 0xff);
          piStack_8c = (int *)(uStack_58 << (uVar1 & 0xff));
          uVar4 = uVar6 << (uVar1 & 0xff);
          bVar8 = CARRY4(uVar6,uVar5);
          uVar6 = uVar6 + uVar5;
          uVar5 = iStack_54 << (uVar1 & 0xff) | uStack_58 << (uVar1 - 0x20 & 0xff) |
                  uStack_58 >> (0x20 - uVar1 & 0xff);
          uVar3 = uVar3 + bVar8;
          uStack_a8 = uStack_50;
          iStack_a4 = 0;
          if (!bVar9) {
            uStack_80 = uStack_50 + uVar4;
            uStack_7c = uVar2 + CARRY4(uStack_50,uVar4);
            bVar9 = uStack_74 <= uStack_7c;
            if (uStack_7c == uStack_74) {
              bVar9 = uStack_78 <= uStack_80;
            }
          }
          goto LAB_c049d85c;
        }
        uStack_b0 = 0x1000;
        uStack_b8 = uStack_a8;
        iStack_b4 = iStack_a4;
        piStack_c0 = piStack_8c;
        uStack_bc = uVar5;
        iVar7 = fiemap_fill_next_extent(puStack_70,0x1000,uVar4,uVar2);
        break;
      }
      bVar8 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      uVar3 = uVar3 + bVar8;
      if (bVar9) {
LAB_c049d94e:
        if (uStack_a8 != 0 || iStack_a4 != 0) {
          uStack_b8 = uStack_a8;
          iStack_b4 = iStack_a4;
          piStack_c0 = piStack_8c;
          uStack_b0 = 0x1001;
          uStack_bc = uVar5;
          iVar7 = fiemap_fill_next_extent(puStack_70,0x1001,uVar4,uVar2);
          break;
        }
        goto LAB_c049d958;
      }
      uVar1 = *(uint *)(param_1 + 0x54);
      uStack_a0 = uVar6 << (uVar1 & 0xff);
      uStack_9c = uVar3 << (uVar1 & 0xff) | uVar6 << (uVar1 - 0x20 & 0xff) |
                  uVar6 >> (0x20 - uVar1 & 0xff);
      if ((int)((uStack_9c - uStack_74) - (uint)(uStack_a0 < uStack_78)) < 0 ==
          (SBORROW4(uStack_9c,uStack_74) !=
          SBORROW4(uStack_9c - uStack_74,(uint)(uStack_a0 < uStack_78)))) goto LAB_c049d94e;
      if (iStack_a4 == 0 && uStack_a8 == 0) {
        bVar8 = uVar3 <= uStack_94;
        if (uStack_94 == uVar3) {
          bVar8 = uVar6 <= uStack_98;
        }
        if (bVar8) goto LAB_c049d85c;
        goto LAB_c049d958;
      }
      uStack_b8 = uStack_a8;
      iStack_b4 = iStack_a4;
      uStack_b0 = 0x1000;
      piStack_c0 = piStack_8c;
      uStack_bc = uVar5;
      iVar7 = fiemap_fill_next_extent(puStack_70,0x1000,uVar4,uVar2);
      bVar8 = uVar3 <= uStack_94;
      if (uStack_94 == uVar3) {
        bVar8 = uVar6 <= uStack_98;
      }
      if (iVar7 != 0 || !bVar8) break;
      uStack_a8 = 0;
      iStack_a4 = 0;
      bVar9 = false;
LAB_c049d85c:
      _cond_resched();
      if ((**(int **)(*(int *)(uStack_84 + 0xc) + 4) << 0x1f < 0) &&
         (*(int *)(*(int *)(uStack_84 + 0xc) + 0x360) << 0x17 < 0)) {
        return -4;
      }
    }
    if (iVar7 != 1) {
      return iVar7;
    }
LAB_c049d958:
    iVar7 = 0;
  }
  else {
    iVar7 = -0x35;
    *param_2 = *param_2 & 0xfffffffe;
  }
  return iVar7;
}
