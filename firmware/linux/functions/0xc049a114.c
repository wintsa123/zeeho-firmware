// 功能：核心路径遍历：逐段取组件，处理“/”重复、权限检查、RCU-walk 与 ref-walk 切换、组件长度限制、调用 walk_component，末段停止时更新 atime 并预取下一段；出错回滚 nameidata。
// 名称：link_path_walk
// 地址：0xc049a114
// 组件：Linux
// 反编译器：Ghidra 12.2

char * link_path_walk(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  uint uVar13;
  int *piVar14;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;

  cVar1 = *param_1;
  while (cVar1 == '/') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (cVar1 == '\0') {
    return (char *)0x0;
  }
  uVar6 = *(uint *)(param_2 + 0x24) & 0x40;
LAB_c049a140:
  do {
    if (uVar6 == 0) {
LAB_c049a2aa:
      pcVar2 = (char *)inode_permission(*(undefined4 *)(param_2 + 0x20),1);
    }
    else {
      pcVar2 = (char *)inode_permission(*(undefined4 *)(param_2 + 0x20),0x81);
      if (pcVar2 == &DAT_fffffff6) {
        iVar4 = unlazy_walk(param_2,0);
        if (iVar4 == 0) goto LAB_c049a2aa;
        goto LAB_c049a356;
      }
    }
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
    piVar3 = *(int **)(param_2 + 4);
    iVar4 = 0;
    uVar6 = 0;
    piVar14 = piVar3;
    while( true ) {
      uVar7 = *(uint *)(param_1 + iVar4);
      uVar9 = uVar6 ^ uVar7;
      uVar13 = uVar9 ^ (uint)piVar14;
      uVar5 = ((uVar7 ^ 0x2f2f2f2f) + 0xfefefeff & (uVar7 ^ 0xd0d0d0d0) |
              uVar7 + 0xfefefeff & ~uVar7) & 0x80808080;
      if (uVar5 != 0) break;
      uVar6 = uVar13 + (uVar9 >> 0x19 | uVar9 << 7);
      piVar14 = (int *)((uVar13 >> 0xc | uVar13 << 0x14) * 9);
      iVar4 = iVar4 + 4;
    }
    uVar5 = (uVar5 - 1 & ~uVar5) >> 7;
    iVar4 = iVar4 + (0x20 - LZCOUNT(uVar5) >> 3);
    iVar8 = ((uVar7 & uVar5 ^ uVar6) * 0x61c88647 ^ (uint)piVar14) * 0x61c88647;
    if (*param_1 == '.') {
      if (iVar4 == 1) {
        uVar11 = 2;
      }
      else {
        if ((iVar4 != 2) || (param_1[1] != '.')) goto LAB_c049a1e0;
        uVar11 = 3;
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 0x1000;
      }
    }
    else {
LAB_c049a1e0:
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xffffefff;
      uVar11 = 0;
      if (*piVar3 << 0x1f < 0) {
        iStack_38 = iVar8;
        iStack_34 = iVar4;
        pcStack_30 = param_1;
        pcVar2 = (char *)(**(code **)(piVar3[0x16] + 8))(piVar3,&iStack_38);
        if ((int)pcVar2 < 0) {
          return pcVar2;
        }
        param_1 = pcStack_30;
        iVar8 = iStack_38;
        iVar4 = iStack_34;
      }
      else {
      }
    }
    *(char **)(param_2 + 0x10) = param_1;
    param_1 = param_1 + iVar4;
    *(int *)(param_2 + 8) = iVar8;
    *(int *)(param_2 + 0xc) = iVar4;
    *(undefined4 *)(param_2 + 0x30) = uVar11;
    if (*param_1 == '\0') {
LAB_c049a204:
      if (*(int *)(param_2 + 0x34) == 0) {
        return (char *)0x0;
      }
      param_1 = *(char **)(*(int *)(param_2 + 0x34) * 0x18 + *(int *)(param_2 + 0x3c) + -8);
      if (param_1 == (char *)0x0) {
        return (char *)0x0;
      }
      pcVar2 = (char *)walk_component(param_2,3);
    }
    else {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == '/');
      if (*param_1 == '\0') goto LAB_c049a204;
      pcVar2 = (char *)walk_component(param_2,1);
    }
    if ((int)pcVar2 < 0) {
      return pcVar2;
    }
    if (pcVar2 == (char *)0x0) {
      uVar6 = *(uint *)(param_2 + 0x24) & 0x40;
    }
    else {
      iVar4 = *(int *)(param_2 + 0x78);
      iVar8 = *(int *)(param_2 + 0x34) * 0x18 + -0x18 + *(int *)(param_2 + 0x3c);
      uVar11 = *(undefined4 *)(iVar8 + 4);
      if (*(int *)(param_2 + 0x24) << 0x19 < 0) {
        iVar10 = __atime_needs_update(iVar8,iVar4,1);
        if (iVar10 != 0) {
          iVar10 = unlazy_walk(param_2,0);
          if (iVar10 != 0) goto LAB_c049a356;
          touch_atime(iVar8);
        }
      }
      else {
        touch_atime(iVar8);
        _cond_resched();
      }
      *(undefined4 *)(param_2 + 0x30) = 4;
      pcVar2 = *(char **)(iVar4 + 0x110);
      if (pcVar2 == (char *)0x0) {
        pcVar12 = *(code **)(*(int *)(iVar4 + 0x18) + 4);
        if (*(int *)(param_2 + 0x24) << 0x19 < 0) {
          pcVar2 = (char *)(*pcVar12)(0,iVar4,iVar8 + 8);
          if (pcVar2 == &DAT_fffffff6) {
            iVar10 = unlazy_walk(param_2,0);
            if (iVar10 != 0) goto LAB_c049a356;
            pcVar2 = (char *)(*pcVar12)(uVar11,iVar4,iVar8 + 8);
          }
        }
        else {
          pcVar2 = (char *)(*pcVar12)(uVar11,iVar4,iVar8 + 8);
        }
        if (pcVar2 != (char *)0x0) {
          if ((char *)0xfffff000 < pcVar2) {
            return pcVar2;
          }
          goto LAB_c049a26c;
        }
      }
      else {
LAB_c049a26c:
        cVar1 = *pcVar2;
        if (cVar1 == '/') {
          if (*(int *)(param_2 + 0x18) == 0) {
            set_root(param_2);
          }
          iVar4 = nd_jump_root(param_2);
          if (iVar4 != 0) goto LAB_c049a356;
          do {
            pcVar2 = pcVar2 + 1;
            cVar1 = *pcVar2;
          } while (cVar1 == '/');
        }
        if (cVar1 != '\0') {
          if ((char *)0xfffff000 < pcVar2) {
            return pcVar2;
          }
          if (pcVar2 != (char *)0x0) {
            *(char **)(*(int *)(param_2 + 0x34) * 0x18 + *(int *)(param_2 + 0x3c) + -8) = param_1;
            uVar6 = *(uint *)(param_2 + 0x24) & 0x40;
            param_1 = pcVar2;
            goto LAB_c049a140;
          }
        }
      }
      iVar10 = *(int *)(param_2 + 0x3c);
      iVar4 = *(int *)(param_2 + 0x34) + -1;
      *(int *)(param_2 + 0x34) = iVar4;
      iVar4 = iVar4 * 0x18;
      iVar8 = iVar10 + iVar4;
      if (*(code **)(iVar8 + 8) != (code *)0x0) {
        (**(code **)(iVar8 + 8))(*(undefined4 *)(iVar8 + 0xc));
      }
      uVar6 = *(uint *)(param_2 + 0x24) & 0x40;
      if (uVar6 == 0) {
        dput(*(undefined4 *)(iVar8 + 4));
        mntput(*(undefined4 *)(iVar10 + iVar4));
        uVar6 = *(uint *)(param_2 + 0x24) & 0x40;
      }
    }
    if ((**(uint **)(param_2 + 4) & 0x700000) != 0x200000) {
      if ((uVar6 == 0) || (iVar4 = unlazy_walk(param_2,0), iVar4 == 0)) {
        return (char *)0xffffffec;
      }
LAB_c049a356:
      return &DAT_fffffff6;
    }
  } while( true );
}
