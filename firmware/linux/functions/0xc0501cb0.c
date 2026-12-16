// 功能：KEYCTL_ASSUME_AUTHORITY 实现：id 为 0 时放弃当前请求授权，否则获取对应 request_key_auth 授权 key 并调用 keyctl_change_reqkey_auth 安装为当前进程的请求授权。
// 名称：keyctl_assume_authority
// 地址：0xc0501cb0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_assume_authority(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 < 0) {
    return 0xffffffea;
  }
  if (param_1 == 0) {
    uVar2 = keyctl_change_reqkey_auth();
    return uVar2;
  }
  uVar1 = key_get_instantiation_authkey();
  uVar2 = uVar1;
  if ((uVar1 < 0xfffff001) && (uVar2 = keyctl_change_reqkey_auth(), -1 < (int)uVar2)) {
    key_put(uVar1);
    uVar2 = *(uint *)(uVar1 + 4);
  }
  return uVar2;
}
