// 功能：解析启动参数 rw：当参数值为空时清除全局根挂载标志 DAT_c0803d4c 的只读位(bit0)，返回1；带值则返回0。
// 名称：readwrite
// 地址：0xc07deb3a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 readwrite(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_c0803d4c = DAT_c0803d4c & 0xfffffffe;
    return 1;
  }
  return 0;
}
