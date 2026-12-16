// 功能：接口删除地址时清理路由：删除local/main表对应主机/网络/广播路由，并fib_sync_down_addr与flush失效路由。
// 名称：fib_del_ifaddr
// 地址：0xc067db14
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_del_ifaddr(uint param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;

  piVar15 = *(int **)(param_1 + 0xc);
  iVar3 = *piVar15;
  uVar17 = *(uint *)(param_1 + 0x1c) | ~*(uint *)(param_1 + 0x20);
  uVar13 = *(uint *)(param_1 + 0x1c) & *(uint *)(param_1 + 0x20);
  if ((*(uint *)(param_1 + 0x2c) & 1) == 0) {
    uVar5 = param_1;
    if ((uVar13 & 0xff) == 0) {
      bVar2 = false;
      goto LAB_c067db4c;
    }
    if ((*(uint *)(param_1 + 0x18) == uVar13) && (0x1f < *(byte *)(param_1 + 0x29))) {
      bVar2 = false;
      goto LAB_c067db4c;
    }
    if ((int)(*(uint *)(param_1 + 0x2c) << 0x16) < 0) {
      bVar2 = true;
      goto LAB_c067db4c;
    }
    if ((*(uint *)(iVar3 + 0x140) & 8) == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
    }
    fib_magic(0x19,uVar8,uVar13,*(undefined1 *)(param_1 + 0x29),param_1);
    bVar2 = true;
    if (piVar15[2] == 0) goto LAB_c067db56;
LAB_c067dce4:
    uVar12 = 0;
    uVar14 = 0;
    bVar1 = true;
  }
  else {
    uVar5 = inet_ifa_byprefix(piVar15,uVar13);
    if (uVar5 == 0) {
      if (piVar15[2] != 0) {
        return;
      }
      puVar6 = &DAT_c0787b28;
LAB_c067ddce:
      printk(puVar6,"fib_del_ifaddr");
      return;
    }
    bVar2 = false;
    if (param_2 != 0 && uVar5 != param_2) {
      puVar6 = &DAT_c0787b44;
      goto LAB_c067ddce;
    }
LAB_c067db4c:
    if (piVar15[2] != 0) goto LAB_c067dce4;
LAB_c067db56:
    uVar4 = 0;
    uVar12 = piVar15[3];
    if (uVar12 == 0) {
      bVar1 = true;
      uVar12 = 0;
      uVar14 = 0;
    }
    else {
      bVar1 = true;
      uVar14 = uVar4;
      uVar16 = uVar4;
LAB_c067db6e:
      do {
        if (uVar12 == param_1) {
          uVar12 = *(uint *)(uVar12 + 8);
          bVar1 = false;
        }
        else if (((param_2 == 0) || (*(uint *)(uVar12 + 0x20) != *(uint *)(param_2 + 0x20))) ||
                (((*(uint *)(uVar12 + 0x1c) ^ *(uint *)(param_2 + 0x1c)) & *(uint *)(uVar12 + 0x20))
                 != 0)) {
          if (*(int *)(uVar12 + 0x2c) << 0x1f < 0) {
            uVar9 = *(uint *)(uVar12 + 0x20);
            if ((uVar9 == *(uint *)(uVar5 + 0x20)) &&
               (((*(uint *)(uVar12 + 0x1c) ^ *(uint *)(uVar5 + 0x1c)) & uVar9) == 0)) {
              iVar10 = *(int *)(uVar12 + 0x18);
              uVar4 = uVar5;
              goto LAB_c067dbb8;
            }
            if (uVar16 == 0) goto LAB_c067dbe2;
            if (uVar4 == 0) {
              uVar7 = *(uint *)(uVar12 + 0x1c);
LAB_c067dba4:
              uVar4 = inet_ifa_byprefix(piVar15,uVar7);
              if (uVar4 == 0) goto LAB_c067dbe2;
            }
            else {
              uVar7 = *(uint *)(uVar12 + 0x1c);
              if ((uVar9 != *(uint *)(uVar4 + 0x20)) ||
                 (((uVar7 ^ *(uint *)(uVar4 + 0x1c)) & uVar9) != 0)) goto LAB_c067dba4;
            }
            if (*(int *)(uVar4 + 0x18) == *(int *)(uVar5 + 0x18)) {
              iVar10 = *(int *)(uVar12 + 0x18);
              goto LAB_c067dbb8;
            }
          }
          else {
            iVar10 = *(int *)(uVar12 + 0x18);
            if (*(int *)(uVar5 + 0x18) == iVar10) {
              if (uVar5 == uVar12) {
                uVar4 = uVar5;
              }
              else {
                uVar16 = 1;
                uVar4 = uVar12;
              }
LAB_c067dbb8:
              uVar7 = *(uint *)(uVar12 + 0x24);
              uVar9 = *(uint *)(param_1 + 0x24);
              if (*(int *)(param_1 + 0x18) == iVar10) {
                uVar14 = uVar14 | 1;
              }
              if (uVar9 == uVar7) {
                uVar14 = uVar14 | 2;
              }
              if (uVar7 == uVar17) {
                uVar14 = uVar14 | 8;
              }
              if (uVar7 == uVar13) {
                uVar14 = uVar14 | 4;
              }
              if ((uVar4 == uVar12) && (*(byte *)(uVar4 + 0x29) < 0x1f)) {
                uVar7 = *(uint *)(uVar4 + 0x1c) & *(uint *)(uVar4 + 0x20);
                if ((uVar7 & 0xff) != 0) {
                  uVar11 = *(uint *)(uVar4 + 0x1c) | ~*(uint *)(uVar4 + 0x20);
                  uVar12 = *(uint *)(uVar12 + 8);
                  if (uVar9 == uVar11 || uVar9 == uVar7) {
                    uVar14 = uVar14 | 2;
                  }
                  if (uVar17 == uVar7 || uVar17 == uVar11) {
                    uVar14 = uVar14 | 8;
                  }
                  if (uVar13 == uVar7 || uVar13 == uVar11) {
                    uVar14 = uVar14 | 4;
                  }
                  if (uVar12 == 0) break;
                  goto LAB_c067db6e;
                }
              }
            }
          }
LAB_c067dbe2:
          uVar12 = *(uint *)(uVar12 + 8);
        }
        else {
          uVar12 = *(uint *)(uVar12 + 8);
        }
      } while (uVar12 != 0);
      uVar12 = uVar14 & 1;
      if ((uVar14 & 2) != 0) goto LAB_c067dbf2;
    }
  }
  fib_magic(0x19,3,*(undefined4 *)(param_1 + 0x24),0x20,uVar5);
LAB_c067dbf2:
  if ((bVar2) && (*(byte *)(param_1 + 0x29) < 0x1f)) {
    if ((uVar14 & 8) == 0) {
      fib_magic(0x19,3,uVar17,0x20,uVar5);
    }
    if ((uVar14 & 4) == 0) {
      fib_magic(0x19,3,uVar13,0x20,uVar5);
    }
  }
  if (uVar12 == 0) {
    fib_magic(0x19,2,*(undefined4 *)(param_1 + 0x18),0x20,uVar5);
    iVar10 = inet_addr_type_dev_table(&DAT_c082e2c8,iVar3,*(undefined4 *)(param_1 + 0x18));
    if (iVar10 == 2) {
      bVar1 = false;
    }
    if ((bVar1) && (iVar3 = fib_sync_down_addr(iVar3,*(undefined4 *)(param_1 + 0x18)), iVar3 != 0))
    {
      fib_flush_constprop_0();
      return;
    }
  }
  return;
}
