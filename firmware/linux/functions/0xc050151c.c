// 功能：KEYCTL_INVALIDATE 实现：先按搜索权限查找密钥，无权限时若具备 CAP_SYS_ADMIN 则降级查找；检查 key 状态标志，失效中/已吊销则返回错误，否则调用 key_invalidate 立即失效。
// 名称：keyctl_invalidate_key
// 地址：0xc050151c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_invalidate_key(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = lookup_user_key(param_1,0,8);
  if (uVar1 < 0xfffff001) {
    uVar3 = uVar1 & 0xfffffffe;
  }
  else {
    iVar2 = capable(0x15);
    if (iVar2 == 0) {
      return uVar1;
    }
    uVar3 = lookup_user_key(param_1,0);
    if (0xfffff000 < uVar3) {
      return uVar1;
    }
    uVar3 = uVar3 & 0xfffffffe;
    if (-1 < *(int *)(uVar3 + 0x44) << 0x18) goto LAB_c0501544;
  }
  uVar1 = (*(uint *)(uVar3 + 0x44) & 0x1ff) >> 8;
  if ((int)(*(uint *)(uVar3 + 0x44) << 0x17) < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    key_invalidate(uVar3);
  }
LAB_c0501544:
  key_put(uVar3);
  return uVar1;
}
