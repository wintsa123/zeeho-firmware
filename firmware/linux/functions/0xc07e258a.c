// 功能：解析 mitigations= 启动参数：off、auto、auto,nosmt 分别写入全局缓解级别 0/1/2，其他取值打印警告。
// 名称：mitigations_parse_cmdline
// 地址：0xc07e258a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mitigations_parse_cmdline(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"off");
  if (iVar1 == 0) {
    DAT_c078d1ac = 0;
  }
  else {
    iVar1 = strcmp(param_1,"auto");
    if (iVar1 == 0) {
      DAT_c078d1ac = 1;
    }
    else {
      iVar1 = strcmp(param_1,"auto,nosmt");
      if (iVar1 == 0) {
        DAT_c078d1ac = 2;
      }
      else {
        printk(&DAT_c074cf3c,param_1);
      }
    }
  }
  return 0;
}
