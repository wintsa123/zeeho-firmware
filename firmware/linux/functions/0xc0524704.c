// 功能：sysfs 显示磁盘事件位：根据 ev->events 输出 media_change、eject_request 标志字符串。
// 名称：__disk_events_show
// 地址：0xc0524704
// 组件：Linux
// 反编译器：Ghidra 12.2

int __disk_events_show(uint param_1,char *param_2)

{
  int iVar1;
  char *param0;
  char *param2;
  int iVar2;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      return 0;
    }
    param2 = "";
    iVar2 = 0;
    param0 = param_2;
  }
  else {
    sprintf(param_2,"%s%s","","media_change");
    if (-1 < (int)(param_1 << 0x1e)) {
      iVar2 = 0xc;
      goto LAB_c052473a;
    }
    param0 = param_2 + 0xc;
    param2 = " ";
    iVar2 = 0xc;
  }
  iVar1 = sprintf(param0,"%s%s",param2,"eject_request");
  iVar2 = iVar2 + iVar1;
LAB_c052473a:
  (param_2 + iVar2)[0] = '\n';
  (param_2 + iVar2)[1] = '\0';
  return iVar2 + 1;
}
