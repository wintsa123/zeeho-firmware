// 功能：解析启动参数 ro：当参数值字符串为空时置位全局根挂载标志 DAT_c0803d4c 的第0位(MS_RDONLY)，返回1；带值则返回0不接受。
// 名称：readonly
// 地址：0xc07deb20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 readonly(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_c0803d4c = DAT_c0803d4c | 1;
    return 1;
  }
  return 0;
}
