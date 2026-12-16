// 功能：xfrm dst设备down处理：清理关联的xfrm路由路径，转调通用xfrm_dst_ifdown。
// 名称：xfrm4_dst_ifdown
// 地址：0xc0688d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_dst_ifdown(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  xfrm_dst_ifdown();
  return;
}
