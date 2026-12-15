// 功能：加入或创建会话 keyring：互斥锁下按名称 find_keyring_by_name 查找，缺失则 keyring_alloc 创建；prepare_creds 后用 install_session_keyring_to_cred 替换会话 keyring 并 commit_creds，释放旧引用返回序列号。
// 名称：join_session_keyring
// 地址：0xc0502434
// 组件：Linux
// 反编译器：Ghidra 12.2

uint join_session_keyring(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if (param_1 == 0) {
    uVar3 = install_session_keyring_to_cred(iVar1,0);
    if (-1 < (int)uVar3) {
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x54) + 4);
      uVar2 = commit_creds(iVar1);
      if (uVar2 != 0) {
        uVar3 = uVar2;
      }
      return uVar3;
    }
    goto LAB_c05024cc;
  }
  iVar4 = *(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x308);
  mutex_lock(&DAT_c081a8e0);
  uVar2 = find_keyring_by_name(param_1,0);
  if (uVar2 == 0xffffff82) {
    uStack_28 = 0x3f130000;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0;
    uVar2 = keyring_alloc(param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),iVar4);
    if (0xfffff000 < uVar2) goto LAB_c05024c4;
LAB_c050247a:
    uVar3 = install_session_keyring_to_cred(iVar1,uVar2);
    if (-1 < (int)uVar3) {
      commit_creds(iVar1);
      mutex_unlock(&DAT_c081a8e0);
      uVar3 = *(uint *)(uVar2 + 4);
      key_put(uVar2);
      return uVar3;
    }
  }
  else if (uVar2 < 0xfffff001) {
    if (*(uint *)(iVar1 + 0x54) != uVar2) goto LAB_c050247a;
    key_put();
    uVar3 = 0;
  }
  else {
LAB_c05024c4:
    uVar3 = uVar2;
  }
  mutex_unlock(&DAT_c081a8e0);
LAB_c05024cc:
  abort_creds(iVar1);
  return uVar3;
}
