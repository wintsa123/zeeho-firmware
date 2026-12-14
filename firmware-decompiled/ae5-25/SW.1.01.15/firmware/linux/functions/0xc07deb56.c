// 功能：解析启动参数 rootwait：参数值为空时把全局 rootwait 标志 _DAT_c0836024 置1(挂载根文件系统前等待根设备就绪)，返回1；带值返回0。
// 名称：rootwait_setup
// 地址：0xc07deb56
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rootwait_setup(char *param_1)

{
  if (*param_1 == '\0') {
    _DAT_c0836024 = 1;
    return 1;
  }
  return 0;
}
