// 功能：根据字符串 ID 在 gadget 字符串表中查找并生成 USB 字符串描述符：ID 0 返回语言 ID 描述符，其他 ID 用 utf8s_to_utf16s 转 UTF-16LE。
// 名称：usb_gadget_get_string
// 地址：0xc05ce94c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_gadget_get_string(undefined2 *param_1,uint param_2,undefined1 *param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  char *__s;

  if (param_2 == 0) {
    *param_3 = 4;
    param_3[1] = 3;
    param_3[2] = (char)*param_1;
    param_3[3] = (char)((ushort)*param_1 >> 8);
    return 4;
  }
  pbVar4 = *(byte **)(param_1 + 2);
  while( true ) {
    if (pbVar4 == (byte *)0x0) {
      return 0xffffffea;
    }
    __s = *(char **)(pbVar4 + 4);
    if (__s == (char *)0x0) break;
    if (*pbVar4 == param_2) {
      sVar1 = strlen(__s);
      if (0x7d < sVar1) {
        sVar1 = 0x7e;
      }
      iVar2 = utf8s_to_utf16s(__s,sVar1,1,param_3 + 2,0x7e);
      if (iVar2 < 0) {
        return 0xffffffea;
      }
      param_3[1] = 3;
      uVar3 = (iVar2 + 1) * 2;
      *param_3 = (char)uVar3;
      return uVar3 & 0xff;
    }
    pbVar4 = pbVar4 + 8;
  }
  return 0xffffffea;
}
