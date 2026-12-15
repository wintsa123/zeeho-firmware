// 功能：sysfs 显示绑定模式：manual_bind 为真返回 "manual"，否则返回 "auto"。
// 名称：bind_mode_show
// 地址：0xc05e39e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bind_mode_show(int param_1,char *param_2)

{
  char *param2;

  param2 = "manual";
  if (*(char *)(param_1 + -0x1c) == '\0') {
    param2 = "auto";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
