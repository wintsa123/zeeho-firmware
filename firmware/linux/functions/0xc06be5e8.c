// 功能：判定IPv6地址类型：按首字节与前缀识别环回、链路本地、站点本地、多播、IPv4映射/兼容、6to4、Teredo等并返回RT标志。
// 名称：__ipv6_addr_type
// 地址：0xc06be5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __ipv6_addr_type(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 0xe0) == 0xe0 || (uVar1 & 0xe0) == 0) {
    if ((uVar1 & 0xff) == 0xff) {
      uVar1 = *(byte *)((int)param_1 + 1) & 0xf;
      if (uVar1 == 2) {
        return 0x20022;
      }
      if (uVar1 == 5) {
        return 0x50042;
      }
      if (uVar1 == 1) {
        return 0x10012;
      }
      return uVar1 << 0x10 | 2;
    }
    if ((uVar1 & 0xc0ff) == 0x80fe) {
      return 0x20021;
    }
    if ((uVar1 & 0xc0ff) == 0xc0fe) {
      return 0x50041;
    }
    if (((uVar1 & 0xfe) != 0xfc) && (uVar1 == 0 && param_1[1] == 0)) {
      if (param_1[2] != 0) {
        uVar1 = 0xe0001;
        if (param_1[2] == 0xffff0000) {
          uVar1 = 0xe1000;
        }
        return uVar1;
      }
      if (param_1[3] == 0) {
        return 0;
      }
      if (param_1[3] == 0x1000000) {
        uVar1 = 0x20011;
      }
      else {
        uVar1 = 0xe0081;
      }
      return uVar1;
    }
  }
  return 0xe0001;
}
