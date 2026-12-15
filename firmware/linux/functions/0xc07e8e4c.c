// 功能：初始化 root_keyring。
// 名称：init_root_keyring
// 地址：0xc07e8e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint init_root_keyring(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  char acStack_2c [20];

  iVar4 = *(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x308);
  iVar3 = *(int *)(iVar4 + 100);
  if ((*(int *)(iVar3 + 0x24) != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
    return 0;
  }
  uVar7 = *(undefined4 *)(iVar3 + 0x34);
  mutex_lock(&DAT_c081a8d4);
  iVar6 = *(int *)(iVar3 + 0x24);
  if (iVar6 == 0) {
    sprintf(acStack_2c,"_uid.%u",uVar7);
    uVar1 = find_keyring_by_name(acStack_2c,1);
    if (uVar1 < 0xfffff001) {
LAB_c0502148:
      sprintf(acStack_2c,"_uid_ses.%u",uVar7);
      uVar5 = find_keyring_by_name(acStack_2c,1);
      if (uVar5 < 0xfffff001) {
LAB_c0502168:
        *(uint *)(iVar3 + 0x24) = uVar1;
        *(uint *)(iVar3 + 0x28) = uVar5;
        goto LAB_c0502112;
      }
      uStack_3c = 0x10;
      uStack_40 = 0x1f3f0000;
      iStack_34 = 0;
      iStack_38 = 0;
      uVar5 = keyring_alloc(acStack_2c,*(undefined4 *)(iVar3 + 0x34),0xffffffff,iVar4);
      if (uVar5 < 0xfffff001) {
        uVar2 = key_link(uVar5,uVar1);
        if (-1 < (int)uVar2) goto LAB_c0502168;
        key_put(uVar5);
        uVar5 = uVar2;
      }
      key_put(uVar1);
    }
    else {
      uStack_40 = 0x1f3f0000;
      uStack_3c = 0x10;
      iStack_38 = iVar6;
      iStack_34 = iVar6;
      uVar5 = keyring_alloc(acStack_2c,*(undefined4 *)(iVar3 + 0x34),0xffffffff,iVar4);
      uVar1 = uVar5;
      if (uVar5 < 0xfffff001) goto LAB_c0502148;
    }
    mutex_unlock(&DAT_c081a8d4);
  }
  else {
LAB_c0502112:
    mutex_unlock(&DAT_c081a8d4);
    uVar5 = 0;
  }
  return uVar5;
}
