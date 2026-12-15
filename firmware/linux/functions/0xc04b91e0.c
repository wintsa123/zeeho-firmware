// 功能：向 mark 链表按 group 顺序插入 mark：空表直接插入；非空时按 fsnotify_compare_groups 顺序定位，找到同 group 的 mark 时若 param_3 为 0 返回 -EEXIST，否则插入其后；成功返回 0
// 名称：fsnotify_add_mark_list
// 地址：0xc04b91e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_add_mark_list(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  if (*param_1 == 0) {
    iVar5 = *param_1;
    *(int *)(param_2 + 0x14) = iVar5;
    *(int **)(param_2 + 0x18) = param_1;
    *param_1 = param_2 + 0x14;
    if (iVar5 == 0) {
      return 0;
    }
    *(int *)(iVar5 + 4) = param_2 + 0x14;
    return 0;
  }
  iVar5 = *param_1;
  if ((iVar5 == 0) || (iVar5 + -0x14 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b9276);
    (*pcVar1)();
  }
  uVar6 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(iVar5 + -0xc);
  iVar5 = iVar5 + -0x14;
  while (uVar2 != uVar6) {
    if ((uVar2 == 0) ||
       ((uVar6 != 0 &&
        ((*(uint *)(uVar2 + 0x20) < *(uint *)(uVar6 + 0x20) ||
         (uVar2 < uVar6 && *(uint *)(uVar2 + 0x20) == *(uint *)(uVar6 + 0x20)))))))
    goto LAB_c04b922a;
    iVar3 = *(int *)(iVar5 + 0x14);
    uVar4 = 0;
    if (iVar3 == 0) {
LAB_c04b925c:
      *(undefined4 *)(param_2 + 0x14) = uVar4;
      *(int *)(param_2 + 0x18) = iVar5 + 0x14;
      *(int *)(iVar5 + 0x14) = param_2 + 0x14;
      if (*(int *)(param_2 + 0x14) == 0) {
        return 0;
      }
      *(int *)(*(int *)(param_2 + 0x14) + 4) = param_2 + 0x14;
      return 0;
    }
    if (iVar3 + -0x14 == 0) {
      uVar4 = 0x14;
      goto LAB_c04b925c;
    }
    iVar5 = iVar3 + -0x14;
    uVar2 = *(uint *)(iVar3 + -0xc);
  }
  if (param_3 == 0) {
    uVar4 = 0xffffffef;
  }
  else {
LAB_c04b922a:
    uVar4 = *(undefined4 *)(iVar5 + 0x18);
    *(int *)(param_2 + 0x14) = iVar5 + 0x14;
    *(undefined4 *)(param_2 + 0x18) = uVar4;
    uVar4 = 0;
    **(int **)(param_2 + 0x18) = param_2 + 0x14;
    *(int *)(iVar5 + 0x18) = param_2 + 0x14;
  }
  return uVar4;
}
