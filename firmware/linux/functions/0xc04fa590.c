// 功能：校验对象头（object header）与内存中 yaffs_obj 是否一致：比较类型、父对象 ID/名称校验和，并在指定深度检查对象头字段，不匹配时 printk 输出。
// 名称：yaffs_verify_oh
// 地址：0xc04fa590
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_oh(int param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
LAB_c04fa60a:
    if ((int)(DAT_c081a3c0 << 0xf) < 0) {
      printk(&DAT_c075d7b8,param_3,param_1,param_2);
      return;
    }
    return;
  }
  if ((DAT_c081a3c0 & 0x50000) == 0) {
    return;
  }
  if (param_2 == (int *)0x0 || param_3 == 0) goto LAB_c04fa60a;
  if (*param_2 - 1U < 5) {
LAB_c04fa638:
    uVar1 = *(uint *)(param_3 + 4);
    if ((uVar1 != *(uint *)(param_1 + 0x30)) && ((int)(DAT_c081a3c0 << 0xf) < 0)) {
      printk(&DAT_c075d824);
      uVar1 = *(uint *)(param_3 + 4);
    }
  }
  else {
    if ((int)(DAT_c081a3c0 << 0xf) < 0) {
      printk(&DAT_c075d7f0,*(undefined4 *)(param_3 + 4));
      goto LAB_c04fa638;
    }
    uVar1 = *(uint *)(param_3 + 4);
  }
  if (param_4 != 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (uVar1 < 2) {
      if (iVar3 == 0) {
        return;
      }
      iVar4 = *(int *)(iVar3 + 0x30);
      iVar3 = param_2[1];
      if (iVar3 == iVar4) {
        return;
      }
LAB_c04fa684:
      if (iVar4 != 4 || iVar3 != 3) {
LAB_c04fa5e2:
        if ((int)(DAT_c081a3c0 << 0xf) < 0) {
          printk(&DAT_c075d894);
          uVar1 = *(uint *)(param_3 + 4);
        }
      }
    }
    else {
      if (iVar3 != 0) {
        if ((*(int *)(iVar3 + 0x30) == param_2[1]) ||
           (param_2[1] == 3 && *(int *)(iVar3 + 0x30) == 4)) goto LAB_c04fa5ec;
        goto LAB_c04fa5e2;
      }
      if (-1 < (int)(DAT_c081a3c0 << 0xf)) goto LAB_c04fa5ec;
      printk(&DAT_c075d850,uVar1,param_2[1]);
      uVar1 = *(uint *)(param_3 + 4);
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
        iVar3 = param_2[1];
        if (iVar3 != iVar4) goto LAB_c04fa684;
      }
    }
  }
  if (uVar1 < 2) {
    return;
  }
LAB_c04fa5ec:
  cVar2 = *(char *)((int)param_2 + 10);
  if (cVar2 == '\0') {
    if (-1 < (int)(DAT_c081a3c0 << 0xf)) {
      return;
    }
    printk(&DAT_c075d8d4,*(undefined4 *)(param_1 + 0x30));
    if (*(uint *)(param_3 + 4) < 2) {
      return;
    }
    cVar2 = *(char *)((int)param_2 + 10);
  }
  if ((cVar2 == -1) && ((int)(DAT_c081a3c0 << 0xf) < 0)) {
    printk(&DAT_c075d8fc,*(undefined4 *)(param_1 + 0x30));
    return;
  }
  return;
}
