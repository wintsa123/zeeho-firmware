// 功能：确保当前用户拥有 user keyring 与 user-session keyring：在互斥锁保护下用 sprintf 构造名称并通过 find_keyring_by_name 查找，缺失时 keyring_alloc 创建、key_link 链接，失败清理返回错误。
// 名称：install_user_keyrings
// 地址：0xc05020d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint install_user_keyrings(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  char acStack_2c [20];

  iVar3 = *(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x308);
  iVar2 = *(int *)(iVar3 + 100);
  if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0x28) != 0)) {
    return 0;
  }
  uVar6 = *(uint *)(iVar2 + 0x34);
  mutex_lock(&DAT_c081a8d4);
  iVar5 = *(int *)(iVar2 + 0x24);
  if (iVar5 == 0) {
    sprintf(acStack_2c,"_uid.%u",uVar6);
    uVar1 = find_keyring_by_name(acStack_2c,1);
    if (uVar1 < 0xfffff001) {
LAB_c0502148:
      sprintf(acStack_2c,"_uid_ses.%u",uVar6);
      uVar4 = find_keyring_by_name(acStack_2c,1);
      if (uVar4 < 0xfffff001) {
LAB_c0502168:
        *(uint *)(iVar2 + 0x24) = uVar1;
        *(uint *)(iVar2 + 0x28) = uVar4;
        goto LAB_c0502112;
      }
      uStack_3c = 0x10;
      uStack_40 = 0x1f3f0000;
      iStack_34 = 0;
      iStack_38 = 0;
      uVar4 = keyring_alloc(acStack_2c,*(undefined4 *)(iVar2 + 0x34),0xffffffff,iVar3);
      if (uVar4 < 0xfffff001) {
        uVar6 = key_link(uVar4,uVar1);
        if (-1 < (int)uVar6) goto LAB_c0502168;
        key_put(uVar4);
        uVar4 = uVar6;
      }
      key_put(uVar1);
    }
    else {
      uStack_40 = 0x1f3f0000;
      uStack_3c = 0x10;
      iStack_38 = iVar5;
      iStack_34 = iVar5;
      uVar4 = keyring_alloc(acStack_2c,*(undefined4 *)(iVar2 + 0x34),0xffffffff,iVar3);
      uVar1 = uVar4;
      if (uVar4 < 0xfffff001) goto LAB_c0502148;
    }
    mutex_unlock(&DAT_c081a8d4);
  }
  else {
LAB_c0502112:
    mutex_unlock(&DAT_c081a8d4);
    uVar4 = 0;
  }
  return uVar4;
}
