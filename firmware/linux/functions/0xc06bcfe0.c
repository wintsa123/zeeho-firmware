// 功能：解析SIT隧道netlink参数：读取local、remote、ttl、tos、encaplimit与link等属性写入ip_tunnel_parm。
// 名称：ipip6_netlink_parms
// 地址：0xc06bcfe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_netlink_parms(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  __memzero(param_2,0x34,param_3,param_4,param_4);
  *(undefined1 *)(param_2 + 0x20) = 0x45;
  *(undefined2 *)(param_2 + 0x28) = 0x2940;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    }
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
    }
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 4), *(char *)(param_2 + 0x28) = cVar1,
       cVar1 != '\0')) {
      *(undefined2 *)(param_2 + 0x26) = 0x40;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined1 *)(param_2 + 0x21) = *(undefined1 *)(*(int *)(param_1 + 0x14) + 4);
    }
    if ((*(int *)(param_1 + 0x28) == 0) || (*(char *)(*(int *)(param_1 + 0x28) + 4) != '\0')) {
      *(undefined2 *)(param_2 + 0x26) = 0x40;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 4);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 4);
    }
  }
  return;
}
