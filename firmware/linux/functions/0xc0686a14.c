// 功能：注册IPv4隧道协议handler：mutex保护下把handler加入xfrm4_tunnel链并返回结果。
// 名称：xfrm4_tunnel_register
// 地址：0xc0686a14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_tunnel_register(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  mutex_lock(&DAT_c0831c08);
  if (param_2 == 2) {
    piVar1 = &DAT_c0802e58;
  }
  else {
    piVar1 = &DAT_c0802e60;
    if (param_2 == 10) {
      piVar1 = &DAT_c0802e5c;
    }
  }
  for (iVar2 = *piVar1; (iVar2 != 0 && (*(int *)(iVar2 + 0xc) <= iVar3));
      iVar2 = *(int *)(iVar2 + 8)) {
    piVar1 = (int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 0xc) == iVar3) {
      mutex_unlock(&DAT_c0831c08);
      return 0xffffffef;
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  *piVar1 = param_1;
  mutex_unlock(&DAT_c0831c08);
  return 0;
}
