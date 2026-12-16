// 功能：KEYCTL_ASSUME_AUTHORITY 修改当前进程的 request_key_auth：prepare_creds 复制凭据，替换 cred 中相关 key 指针并 key_put 旧值，再 commit_creds 生效。
// 名称：keyctl_change_reqkey_auth
// 地址：0xc0500ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyctl_change_reqkey_auth(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = prepare_creds();
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  key_put(*(undefined4 *)(iVar2 + 0x60));
  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  *(int **)(iVar2 + 0x60) = param_1;
  uVar3 = commit_creds(iVar2);
  return uVar3;
}
