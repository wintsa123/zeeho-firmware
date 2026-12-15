// 功能：KEYCTL_KEYRING_SEARCH 实现：从用户态获取类型名与描述，查找 keyring 并校验搜索权限，key_type_lookup 后用 keyring_search 查找密钥；若指定 dest keyring 则检查权限并 key_link 链接，返回 key 序列号。
// 名称：keyctl_keyring_search
// 地址：0xc05017d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_keyring_search(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_40 [36];

  uVar1 = key_get_type_from_user_constprop_0(auStack_40);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = strndup_user(param_3,0x1000);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = lookup_user_key(param_1,0,8);
  if (0xfffff000 < uVar2) goto LAB_c0501898;
  if (param_4 == 0) {
    uVar5 = 0;
    uVar6 = 0;
LAB_c050182c:
    uVar3 = key_type_lookup(auStack_40);
    if (uVar3 < 0xfffff001) {
      uVar4 = keyring_search(uVar2,uVar3,uVar1);
      if (uVar4 < 0xfffff001) {
        if (uVar5 == 0) {
LAB_c050187c:
          uVar5 = *(uint *)((uVar4 & 0xfffffffe) + 4);
        }
        else {
          uVar5 = key_task_permission(uVar4,*(undefined4 *)
                                             (*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) +
                                             0x308),0x10);
          if ((-1 < (int)uVar5) && (uVar5 = key_link(uVar6,uVar4 & 0xfffffffe), -1 < (int)uVar5))
          goto LAB_c050187c;
        }
        key_put(uVar4 & 0xfffffffe);
        uVar4 = uVar5;
      }
      else if (uVar4 == 0xfffffff5) {
        uVar4 = 0xffffff82;
      }
      key_type_put(uVar3);
      uVar3 = uVar4;
    }
    key_put(uVar6);
  }
  else {
    uVar3 = lookup_user_key(param_4,1,4);
    if (uVar3 < 0xfffff001) {
      uVar6 = uVar3 & 0xfffffffe;
      uVar5 = uVar3;
      goto LAB_c050182c;
    }
  }
  key_put(uVar2 & 0xfffffffe);
  uVar2 = uVar3;
LAB_c0501898:
  kfree(uVar1);
  return uVar2;
}
