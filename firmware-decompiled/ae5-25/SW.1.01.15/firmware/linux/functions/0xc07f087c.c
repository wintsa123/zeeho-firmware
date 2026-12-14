// 功能：解析 ip= 参数中的自动配置协议字段：识别 on/any/off/none/dhcp/both 并设置自动配置方式掩码；若为 dhcp,<client-id> 则解析并保存客户端标识。
// 名称：ic_proto_name
// 地址：0xc07f087c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ic_proto_name(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = strcmp(param_1,"on");
  if ((iVar1 != 0) && (iVar1 = strcmp(param_1,"any"), iVar1 != 0)) {
    iVar1 = strcmp(param_1,"off");
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,"none");
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = strncmp(param_1,"dhcp",4);
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"both");
      if (iVar1 == 0) {
        DAT_c07fc544 = DAT_c07fc544 & 0xfffffeff;
        return 1;
      }
      return 0;
    }
    DAT_c07fc544 = DAT_c07fc544 & 0xfffffffd;
    pcVar2 = strstr(param_1,"dhcp,");
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strchr(pcVar2 + 5,0x2c);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        kstrtou8(pcVar2 + 5,0,&DAT_c07fc654);
        strncpy("",pcVar3 + 1,0xfb);
        *pcVar3 = ',';
        return 1;
      }
    }
  }
  return 1;
}
