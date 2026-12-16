// 功能：在调用进程自身的 keyring 中搜索：依次对线程 keyring、进程 keyring、会话 keyring 或用户 keyring 调用 keyring_search_aux，合并未命中错误码（优先 EAGAIN/ENOKEY 等）返回命中的 key 引用。
// 名称：search_my_process_keyrings
// 地址：0xc05022cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint search_my_process_keyrings(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if (*(uint *)(iVar4 + 0x5c) == 0) {
    uVar2 = 0xfffffff5;
    uVar3 = 0;
  }
  else {
    uVar1 = keyring_search_aux(*(uint *)(iVar4 + 0x5c) | 1,param_1);
    if (uVar1 < 0xfffff001) {
      return uVar1;
    }
    if ((uVar1 == 0xffffff82) || (uVar1 == 0xfffffff5)) {
      iVar4 = *(int *)(param_1 + 0xc);
      uVar2 = 0xfffffff5;
      uVar3 = uVar1;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc);
      uVar3 = 0;
      uVar2 = uVar1;
    }
  }
  if (*(uint *)(iVar4 + 0x58) != 0) {
    uVar1 = keyring_search_aux(*(uint *)(iVar4 + 0x58) | 1,param_1);
    if (uVar1 < 0xfffff001) {
      return uVar1;
    }
    if (uVar1 == 0xffffff82) {
LAB_c0502382:
      iVar4 = *(int *)(param_1 + 0xc);
      uVar3 = uVar1;
    }
    else if (uVar1 == 0xfffffff5) {
      if (uVar3 == 0) goto LAB_c0502382;
      iVar4 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc);
      uVar2 = uVar1;
    }
  }
  if (*(int *)(iVar4 + 0x54) == 0) {
    uVar1 = *(uint *)(*(int *)(iVar4 + 100) + 0x28);
    if (uVar1 != 0) {
      uVar2 = keyring_search_aux(uVar1 | 1,param_1);
      if (uVar2 < 0xfffff001) {
        return uVar2;
      }
      goto LAB_c0502328;
    }
LAB_c0502368:
    if (uVar3 == 0) {
      return uVar2;
    }
  }
  else {
    uVar2 = keyring_search_aux(*(uint *)(*(int *)(param_1 + 0xc) + 0x54) | 1,param_1);
    if (uVar2 < 0xfffff001) {
      return uVar2;
    }
LAB_c0502328:
    if (uVar2 != 0xffffff82) {
      if (uVar2 != 0xfffffff5) goto LAB_c0502368;
      if (uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = uVar2;
  }
  return uVar3;
}
