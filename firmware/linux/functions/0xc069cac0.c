// 功能：为 6to4/ISATAP 生成 EUI-64 接口标识：检查地址非私有/环回，构造带 0xfe5e 前缀的接口 ID。
// 名称：__ipv6_isatap_ifid
// 地址：0xc069cac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ipv6_isatap_ifid(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  uVar3 = param_2 & 0xff;
  bVar1 = uVar3 == 0x7f || (uVar3 == 0 || uVar3 == 10);
  if (uVar3 == 0x7f || (uVar3 == 0 || uVar3 == 10)) {
    bVar1 = false;
  }
  else {
    uVar3 = param_2 & 0xffff;
    if ((((uVar3 != 0xfea9) && ((param_2 & 0xf0ff) != 0x10ac)) &&
        (uVar2 = param_2 & 0xffffff, uVar3 != 0xa8c0 && (uVar2 != 0x6358c0 && uVar2 != 0x200c0))) &&
       (bVar1 = uVar3 == 0xa8c0 || (uVar2 == 0x6358c0 || uVar2 == 0x200c0),
       (param_2 & 0xfeff) != 0x12c6)) {
      bVar1 = false;
    }
  }
  *(bool *)param_1 = bVar1;
  *(uint *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 2) = 0xfe5e;
  return 0;
}
