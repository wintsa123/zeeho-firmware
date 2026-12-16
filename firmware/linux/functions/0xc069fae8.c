// 功能：按接口的地址生成模式自动生成地址：分别调用 EUI-64 或 RFC4941 稳定地址生成逻辑，随后添加链路本地地址并启动 DAD。
// 名称：addrconf_addr_gen.constprop.0
// 地址：0xc069fae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_addr_gen_constprop_0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;

  uStack_14 = *(uint *)(*param_1 + 0x144) & 0x100000;
  if (uStack_14 != 0) {
    return;
  }
  cVar1 = *(char *)((int)param_1 + 0x189);
  uStack_18 = 0x80fe;
  uStack_10 = uStack_14;
  uStack_c = uStack_14;
  if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      if (cVar1 != '\0') {
        return;
      }
      iVar2 = ipv6_generate_eui64(&uStack_10);
      if (iVar2 == 0) {
        addrconf_add_linklocal(param_1,&uStack_18,0);
        return;
      }
      return;
    }
    if ((char)param_1[0x4f] == '\0') {
      get_random_bytes(param_1 + 0x50,0x10);
      *(undefined1 *)(param_1 + 0x4f) = 1;
    }
  }
  iVar2 = ipv6_generate_stable_address(&uStack_18,0,param_1);
  if (iVar2 == 0) {
    addrconf_add_linklocal(param_1,&uStack_18,0x800);
    return;
  }
  return;
}
