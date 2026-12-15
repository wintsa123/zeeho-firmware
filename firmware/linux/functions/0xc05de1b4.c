// 功能：读取网络接口名：rtnl_lock 下检查设备名，空名或含 % 格式占位符时用 (unnamed net_device) 代替，strlcpy 到输出缓冲，rtnl_unlock 后返回字符串长度。
// 名称：gether_get_ifname
// 地址：0xc05de1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_get_ifname(char *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;

  rtnl_lock();
  if (*param_1 == '\0') {
    pcVar2 = "(unnamed net_device)";
  }
  else {
    pcVar1 = strchr(param_1,0x25);
    pcVar2 = "(unnamed net_device)";
    if (pcVar1 == (char *)0x0) {
      pcVar2 = param_1;
    }
  }
  strlcpy(param_2,pcVar2,param_3);
  rtnl_unlock();
  strlen(param_2);
  return;
}
