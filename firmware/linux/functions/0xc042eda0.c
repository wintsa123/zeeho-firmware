// 功能：读取取反布尔模块参数：对存储值取反后用 sprintf 输出 N 或 Y，配合 param_set_invbool 使用。
// 名称：param_get_invbool
// 地址：0xc042eda0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 param_get_invbool(char *param_1,int param_2)

{
  uchar param2;

  if (**(char **)(param_2 + 0x10) == '\0') {
    param2 = 'Y';
  }
  else {
    param2 = 'N';
  }
  sprintf(param_1,"%c",param2);
  return 1;
}
