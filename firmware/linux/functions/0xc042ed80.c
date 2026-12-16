// 功能：读取布尔模块参数：根据存储值是否为 0，用 sprintf 输出字符 N 或 Y 到缓冲。
// 名称：param_get_bool
// 地址：0xc042ed80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 param_get_bool(char *param_1,int param_2)

{
  uchar param2;

  if (**(char **)(param_2 + 0x10) == '\0') {
    param2 = 'N';
  }
  else {
    param2 = 'Y';
  }
  sprintf(param_1,"%c",param2);
  return 1;
}
