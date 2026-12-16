// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f4e、FUN_ram_02d84f9c、FUN_ram_02e6869e、FUN_ram_02d7f44c、FUN_ram_02e6a5da，使用字符串 "_%d_ AUD,ID:%x,1stPts:%llx "，并访问全局量 LAB_ram_02d87c30，根据条件分支处理。
// 名称：FUN_ram_02d87a54
// 地址：0x2d87a54
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d87a54(int param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_gp;
  longlong lVar14;
  int local_34;

  iVar11 = *(int *)(param_1 + 0x1d0);
  iVar12 = *(int *)(iVar11 + 0x120);
  iVar10 = *(int *)(iVar11 + 0x124);
  iVar3 = FUN_ram_02d82f4e(*(undefined4 *)(param_1 + 8),1,&local_34);
  if (local_34 == 0) {
    return;
  }
  iVar9 = *(int *)(unaff_gp + -0x1a3c);
  if (*(char *)(iVar11 + 0x1a8) == '\0') {
    if (((*(int *)(iVar9 + 0x348) == -1) && (*(int *)(iVar9 + 0x34c) == -1)) && (iVar9 != param_1))
    {
      iVar3 = FUN_ram_02d84f9c(*(undefined4 *)(iVar11 + 0x1c));
      if (iVar3 != 0) {
        return;
      }
      if (*(int *)(unaff_gp + -0x1e1d0) == 0) {
        return;
      }
      if ((*(int *)(iVar11 + 0x124) == 0) && (*(int *)(iVar11 + 0x120) == 0)) {
        return;
      }
      if (iVar10 == iVar12) {
        return;
      }
      iVar10 = (iVar10 + 1) % 0x800;
      *(int *)(iVar11 + 0x124) = iVar10;
      iVar10 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
      if (((*(int *)(iVar10 + 8) != *(int *)(param_1 + 0x390)) ||
          (*(int *)(iVar10 + 0xc) != *(int *)(param_1 + 0x394))) &&
         (*(int *)(unaff_gp + -0x1defc) == 0x80b)) {
        uVar5 = 0x1489;
LAB_ram_02d87c30:
        FUN_ram_02e6869e("_%d_ AUD,ID:%x,1stPts:%llx\n",uVar5,*(undefined4 *)(param_1 + 4));
      }
LAB_ram_02d87c38:
      uVar5 = *(undefined4 *)(iVar10 + 8);
      uVar7 = *(undefined4 *)(iVar10 + 0xc);
      goto LAB_ram_02d87d62;
    }
    lVar14 = FUN_ram_02d7f44c(*(undefined4 *)(iVar9 + 8));
  }
  else {
    plVar1 = (longlong *)(iVar9 + 0x390);
    lVar2 = *plVar1;
    lVar14 = *plVar1;
    if ((*(int *)plVar1 == -1) && (*(int *)(iVar9 + 0x394) == -1)) {
      if (*(char *)(iVar11 + 0x1a8) != '\x03') {
        if (*(int *)(iVar9 + 0x348) != -1) {
          return;
        }
        if (*(int *)(iVar9 + 0x34c) != -1) {
          return;
        }
        if (iVar9 == param_1) {
          return;
        }
        iVar3 = FUN_ram_02d84f9c(*(undefined4 *)(iVar11 + 0x1c));
        if (iVar3 != 0) {
          return;
        }
        if (*(int *)(unaff_gp + -0x1e1d0) == 0) {
          return;
        }
        if ((*(int *)(iVar11 + 0x124) == 0) && (*(int *)(iVar11 + 0x120) == 0)) {
          return;
        }
        if (iVar10 == iVar12) {
          return;
        }
        iVar10 = (iVar10 + 1) % 0x800;
        *(int *)(iVar11 + 0x124) = iVar10;
        iVar10 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
        if (((*(int *)(iVar10 + 8) != *(int *)(param_1 + 0x390)) ||
            (*(int *)(iVar10 + 0xc) != *(int *)(param_1 + 0x394))) &&
           (*(int *)(unaff_gp + -0x1defc) == 0x80b)) {
          uVar5 = 0x146c;
          goto LAB_ram_02d87c30;
        }
        goto LAB_ram_02d87c38;
      }
      iVar13 = *(int *)(local_34 + 0x1d4);
      lVar14 = *plVar1;
      if (*(int *)(iVar13 + 0x4c) != *(int *)(iVar13 + 0x50)) {
        uVar4 = *(uint *)(iVar13 + 0x50);
        iVar8 = 0x80;
        do {
          if (uVar4 == *(uint *)(iVar13 + 0x48)) {
            FUN_ram_02e6a5da("v failed!!");
            lVar14 = lVar2;
            break;
          }
          iVar6 = *(int *)(unaff_gp + -0x1a30) + uVar4 * 0x550;
          if ((*(uint *)(iVar6 + 0x2a74) & 1) != 0) {
            uVar7 = *(undefined4 *)(iVar6 + 0x2a78);
            uVar5 = *(undefined4 *)(iVar6 + 0x2a7c);
            lVar14 = *(longlong *)(iVar6 + 0x2a78);
            *(undefined4 *)(iVar9 + 0x390) = uVar7;
            *(undefined4 *)(iVar9 + 0x394) = uVar5;
            FUN_ram_02e6ac52("vfpts: 0x%llx\n",iVar6 + 0x2a60,uVar7,uVar5);
            break;
          }
          iVar8 = iVar8 + -1;
          uVar4 = uVar4 + 1 & 0x7f;
          lVar14 = *plVar1;
        } while (iVar8 != 0);
      }
    }
    else {
      FUN_ram_02d87a36();
    }
  }
  iVar9 = (int)((ulonglong)lVar14 >> 0x20);
  if (iVar10 == iVar12) {
    return;
  }
  iVar13 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
  do {
    if (((iVar9 <= *(int *)(iVar13 + 0xc)) &&
        ((*(int *)(iVar13 + 0xc) != iVar9 || ((uint)lVar14 <= *(uint *)(iVar13 + 8))))) &&
       (lVar14 != -1)) {
      iVar9 = FUN_ram_02d84f9c(*(undefined4 *)(iVar11 + 0x1c));
      if (((iVar9 != 0) || (*(int *)(unaff_gp + -0x1e1d0) == 0)) ||
         ((*(int *)(iVar11 + 0x124) == 0 && (*(int *)(iVar11 + 0x120) == 0))))
      goto LAB_ram_02d87cd2;
      if (iVar10 != iVar12) {
        iVar10 = (iVar10 + 1) % 0x800;
        iVar13 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
        goto LAB_ram_02d87cd2;
      }
      break;
    }
    iVar10 = (iVar10 + 1) % 0x800;
    iVar13 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
    *(uint *)(iVar11 + 0x48) = *(uint *)(iVar11 + 0x48) | 1;
  } while (iVar10 != iVar12);
  iVar10 = iVar12;
LAB_ram_02d87cd2:
  if (((iVar3 == 0) &&
      (((((*(uint *)(local_34 + 0x32c) >> 6 & 1) != 0 || (*(char *)(local_34 + 0x194) == '\0')) &&
        (iVar3 = *(int *)(unaff_gp + -0x1a3c), *(int *)(iVar3 + 0x348) == -1)) &&
       ((*(int *)(iVar3 + 0x34c) == -1 && (iVar3 != param_1)))))) &&
     ((iVar3 = FUN_ram_02d84f9c(*(undefined4 *)(iVar11 + 0x1c)), iVar3 == 0 && (iVar10 != iVar12))))
  {
    iVar10 = (iVar10 + 1) % 0x800;
    iVar13 = *(int *)(iVar11 + 0x118) + iVar10 * 0x18;
  }
  iVar12 = *(int *)(param_1 + 0x390);
  iVar3 = *(int *)(iVar13 + 8);
  *(int *)(iVar11 + 0x124) = iVar10;
  if (((iVar3 != iVar12) || (*(int *)(iVar13 + 0xc) != *(int *)(param_1 + 0x394))) &&
     (*(int *)(unaff_gp + -0x1defc) == 0x80b)) {
    FUN_ram_02e6869e("_%d_ AUD,ID:%x,1stPts:%llx\n",0x14cc,*(undefined4 *)(param_1 + 4));
  }
  uVar5 = *(undefined4 *)(iVar13 + 8);
  uVar7 = *(undefined4 *)(iVar13 + 0xc);
LAB_ram_02d87d62:
  *(undefined4 *)(param_1 + 0x390) = uVar5;
  *(undefined4 *)(param_1 + 0x394) = uVar7;
  FUN_ram_02d850c2(param_1);
  return;
}
