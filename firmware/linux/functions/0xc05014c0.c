// 功能：KEYCTL_REVOKE 实现：查找具有写权限的密钥并调用 key_revoke 将其吊销，随后释放 key 引用并返回结果。
// 名称：keyctl_revoke_key
// 地址：0xc05014c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_revoke_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = lookup_user_key(param_1,0,4,param_4,param_4);
  if (0xfffff000 < uVar1) {
    if (uVar1 != 0xfffffff3) {
      return uVar1;
    }
    uVar1 = lookup_user_key(param_1,0,0x20);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
  }
  uVar1 = uVar1 & 0xfffffffe;
  uVar2 = (*(uint *)(uVar1 + 0x44) & 0x1ff) >> 8;
  if ((int)(*(uint *)(uVar1 + 0x44) << 0x17) < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    key_revoke(uVar1);
  }
  key_put(uVar1);
  return uVar2;
}
