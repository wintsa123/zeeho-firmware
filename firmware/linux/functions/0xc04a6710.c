// 功能：复制 tree。
// 名称：copy_tree
// 地址：0xc04a6710
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint copy_tree(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piStack_3c;

  if ((((param_3 & 4) == 0) && (param_1[6] << 0x12 < 0)) ||
     (((param_3 & 0x80) == 0 &&
      ((*(undefined **)(param_2 + 0x58) == &DAT_c06d3500 &&
       (*(undefined4 **)(param_2 + 100) == &DAT_c06d2f70)))))) {
    return 0xffffffea;
  }
  uVar2 = clone_mnt(param_1,param_2,param_3);
  if (uVar2 < 0xfffff001) {
    *(int *)(uVar2 + 0xc) = param_1[3];
    piVar1 = param_1 + 0xb;
    piVar6 = (int *)*piVar1;
    if (piVar1 != piVar6) {
      uVar4 = uVar2;
      piStack_3c = param_1;
      do {
        piVar11 = piVar6 + -0xd;
        iVar3 = is_subdir(piVar6[-10],param_2);
        if ((iVar3 != 0) && (piVar11 != (int *)0x0)) {
          piVar9 = piVar11;
          do {
            if (((param_3 & 4) == 0) && (piVar9[6] << 0x12 < 0)) {
              if (piVar9[6] << 8 < 0) {
                uVar4 = 0xffffffff;
LAB_c04a689c:
                if (uVar2 != 0) {
                  _DAT_c08448ac = _DAT_c08448ac + 1;
                  umount_tree(uVar2,1);
                  _DAT_c08448ac = _DAT_c08448ac + 1;
                }
                return uVar4;
              }
              piVar7 = (int *)piVar9[0xc];
              piVar5 = piVar7;
              if (piVar7 != piVar9 + 0xb) {
                do {
                  piVar7 = (int *)piVar5[-1];
                  piVar8 = piVar5 + -2;
                  piVar9 = piVar5 + -0xd;
                  piVar5 = piVar7;
                } while (piVar7 != piVar8);
              }
            }
            else {
              iVar3 = piVar9[4];
              if ((((param_3 & 0x80) == 0) && (*(undefined **)(iVar3 + 0x58) == &DAT_c06d3500)) &&
                 (*(undefined4 **)(iVar3 + 100) == &DAT_c06d2f70)) {
                piVar7 = (int *)piVar9[0xc];
                piVar5 = piVar7;
                if (piVar7 != piVar9 + 0xb) {
                  do {
                    piVar7 = (int *)piVar5[-1];
                    piVar8 = piVar5 + -2;
                    piVar9 = piVar5 + -0xd;
                    piVar5 = piVar7;
                  } while (piVar7 != piVar8);
                }
              }
              else {
                uVar10 = uVar4;
                for (; (int *)piVar9[2] != piStack_3c; piStack_3c = (int *)piStack_3c[2]) {
                  uVar10 = *(uint *)(uVar10 + 8);
                }
                uVar4 = clone_mnt(piVar9,iVar3,param_3);
                if (0xfffff000 < uVar4) goto LAB_c04a689c;
                _DAT_c08448ac = _DAT_c08448ac + 1;
                piVar7 = *(int **)(uVar2 + 0x4c);
                *(uint *)(uVar2 + 0x4c) = uVar4 + 0x48;
                *(uint *)(uVar4 + 0x48) = uVar2 + 0x48;
                *(int **)(uVar4 + 0x4c) = piVar7;
                *piVar7 = uVar4 + 0x48;
                mnt_set_mountpoint(uVar10,piVar9[0x1e],uVar4);
                __attach_mnt(uVar4,uVar10);
                _DAT_c08448ac = _DAT_c08448ac + 1;
                piVar7 = piVar9 + 0xb;
                piStack_3c = piVar9;
              }
            }
            piVar5 = (int *)piVar9[0xb];
            if (piVar7 == piVar5) {
              do {
                if (piVar9 == piVar11) goto LAB_c04a679e;
                piVar5 = (int *)piVar9[0xd];
                piVar9 = (int *)piVar9[2];
              } while (piVar5 == piVar9 + 0xb);
            }
            piVar9 = piVar5 + -0xd;
          } while (piVar9 != (int *)0x0);
        }
LAB_c04a679e:
        piVar6 = (int *)*piVar6;
      } while (piVar1 != piVar6);
    }
  }
  return uVar2;
}
