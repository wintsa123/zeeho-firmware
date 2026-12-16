// 功能：校验SIT隧道netlink属性：检查encaplimit与地址参数合法性后返回错误码。
// 名称：ipip6_validate
// 地址：0xc06bcd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_validate(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) {
    return 0;
  }
  bVar1 = *(byte *)(*(int *)(param_2 + 0x24) + 4);
  if ((bVar1 & 0xfb) == 0 || bVar1 == 0x29) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
