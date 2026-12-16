// 功能：把已解析的符号链接压入 nameidata 的 symlink 栈：用 mntget/__nd_alloc_stack 保存 link path 与 get_link 回调，legitimize_path 保引用，并累加链接长度、深度超限返回 -ELOOP。
// 名称：pick_link
// 地址：0xc049927c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pick_link(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  iVar1 = param_1[0xe];
  param_1[0xe] = iVar1 + 1;
  if (iVar1 < 0x28) {
    if ((-1 < param_1[9] << 0x19) && (*param_2 == *param_1)) {
      mntget();
    }
    iVar1 = param_1[0xd];
    piVar3 = (int *)param_1[0xf];
    if ((iVar1 == 2) && (piVar3 == param_1 + 0x10)) {
      iVar1 = __nd_alloc_stack(param_1);
      if (iVar1 != 0) {
        if (iVar1 == -10) {
          iVar2 = legitimize_path(param_1,param_2,param_4);
          if (iVar2 == 0) {
            iVar2 = param_1[0xd] + -1;
            if (param_1[0xd] != 0) {
              do {
                iVar5 = iVar2 * 0x18 + param_1[0xf];
                iVar2 = iVar2 + -1;
                if (*(code **)(iVar5 + 8) != (code *)0x0) {
                  (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 0xc));
                }
                *(undefined4 *)(iVar5 + 8) = 0;
              } while (iVar2 != -1);
            }
            uVar4 = param_1[9];
            param_1[0xd] = 0;
            *param_1 = 0;
            param_1[9] = uVar4 & 0xffffffbf;
            param_1[1] = 0;
            if ((uVar4 & 0x2000) == 0) {
              param_1[6] = 0;
            }
          }
          else {
            iVar2 = unlazy_walk(param_1,0);
            if (iVar2 == 0) {
              iVar1 = param_1[0xd];
              piVar3 = (int *)param_1[0xf];
              if ((iVar1 == 2) && (param_1 + 0x10 == piVar3)) {
                iVar1 = __nd_alloc_stack(param_1);
                if (iVar1 != 0) goto LAB_c0499316;
                piVar3 = (int *)param_1[0xf];
                iVar1 = param_1[0xd];
              }
              goto LAB_c04992a2;
            }
          }
        }
LAB_c0499316:
        dput(param_2[1]);
        mntput(*param_2);
        return iVar1;
      }
      piVar3 = (int *)param_1[0xf];
      iVar1 = param_1[0xd];
    }
LAB_c04992a2:
    piVar3 = piVar3 + iVar1 * 6;
    param_1[0xd] = iVar1 + 1;
    iVar1 = param_2[1];
    *piVar3 = *param_2;
    piVar3[1] = iVar1;
    piVar3[2] = 0;
    param_1[0x1e] = param_3;
    piVar3[5] = param_4;
    return 1;
  }
  if (-1 < param_1[9] << 0x19) {
    dput(param_1[1]);
    iVar1 = *param_2;
    if (*param_1 == iVar1) goto LAB_c04992e2;
    mntput();
  }
  iVar1 = *param_2;
LAB_c04992e2:
  *param_1 = iVar1;
  param_1[1] = param_2[1];
  return -0x28;
}
