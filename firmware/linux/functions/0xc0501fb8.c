// 功能：计算调用进程对 key 的权限：按 key->perm 的 user/group/other 位与 cred 的 uid/fsuid 及组列表匹配，结合 possessed 权限集合判断是否满足请求的 KEY_NEED 权限位，返回 0 或 -EACCES。
// 名称：key_task_permission
// 地址：0xc0501fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 key_task_permission(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_1 & 0xfffffffe;
  if (*(int *)(param_2 + 0x1c) == *(int *)(uVar5 + 0x30)) {
    uVar3 = *(uint *)(uVar5 + 0x38);
    uVar4 = uVar3 >> 0x10;
  }
  else {
    uVar3 = *(uint *)(uVar5 + 0x38);
    uVar4 = uVar3;
    if ((*(int *)(uVar5 + 0x34) != -1) && ((uVar3 & 0x3f00) != 0)) {
      if (*(int *)(uVar5 + 0x34) != *(int *)(param_2 + 0x20)) {
        iVar1 = groups_search(*(undefined4 *)(param_2 + 0x6c));
        uVar3 = *(uint *)(uVar5 + 0x38);
        uVar4 = uVar3;
        if (iVar1 == 0) goto LAB_c0501ff8;
      }
      uVar4 = uVar3 >> 8;
    }
  }
LAB_c0501ff8:
  if ((int)(param_1 << 0x1f) < 0) {
    uVar4 = uVar4 | uVar3 >> 0x18;
  }
  if (param_3 == (uVar4 & param_3 & 0x3f)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
