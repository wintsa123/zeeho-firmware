// 功能：为给定 inode 查找同名的 alias dentry：遍历 inode->i_dentry 链表，跳过 disconnected 项，比较父目录与名字，命中则返回该 dentry（用于拒绝重复 alias）。
// 名称：d_exact_alias
// 地址：0xc049fab4
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_exact_alias(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar6 = *(int *)(param_1 + 0x18);
  if ((*(int *)(param_2 + 0xa0) != 0) && (iVar5 = *(int *)(param_2 + 0xa0) + -0x80, iVar5 != 0)) {
    do {
      if ((*(int *)(iVar5 + 0x18) == iVar6) &&
         (piVar2 = *(int **)(iVar5 + 0x10), piVar2 == *(int **)(param_1 + 0x10))) {
        if (*piVar2 << 0x1e < 0) {
          uVar3 = (**(code **)(piVar2[0x16] + 0xc))
                            (iVar5,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20),
                             param_1 + 0x18);
        }
        else {
          uVar3 = *(uint *)(iVar5 + 0x1c);
          if (uVar3 != *(uint *)(param_1 + 0x1c)) goto LAB_c049fad2;
          uVar8 = uVar3 & 3;
          iVar7 = *(int *)(param_1 + 0x20) + uVar3;
          iVar1 = *(int *)(iVar5 + 0x20) + uVar3;
          while( true ) {
            uVar4 = *(uint *)(iVar1 - uVar3);
            uVar9 = *(uint *)(iVar7 - uVar3);
            if (uVar8 == uVar3) break;
            if (uVar4 != uVar9) goto LAB_c049fad2;
            uVar3 = uVar3 - 4;
            if (uVar3 == 0) goto LAB_c049fb3c;
          }
          uVar3 = (uVar4 ^ uVar9) & ~(-1 << (uVar8 << 3));
        }
        if (uVar3 == 0) {
LAB_c049fb3c:
          piVar2 = DAT_c08009a8;
          if (*(int *)(iVar5 + 0xc) == 0) {
            *(int *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x54) + 1;
            iVar6 = *piVar2;
            *(int *)(iVar5 + 8) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 4) = iVar5 + 8;
            }
            *(int **)(iVar5 + 0xc) = piVar2;
            *piVar2 = iVar5 + 8;
          }
          else {
            iVar5 = 0;
          }
          return iVar5;
        }
      }
LAB_c049fad2:
    } while ((*(int *)(iVar5 + 0x80) != 0) && (iVar5 = *(int *)(iVar5 + 0x80) + -0x80, iVar5 != 0));
  }
  return 0;
}
