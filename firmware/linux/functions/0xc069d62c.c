// 功能：清理接口地址对应的自动前缀路由：查到路由后按参数选择立即用 ip6_del_rt 删除，或设置路由失效标志并释放引用等待老化。
// 名称：cleanup_prefix_route
// 地址：0xc069d62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_prefix_route(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = addrconf_get_prefix_route
                    (param_1,*(undefined4 *)(param_1 + 0x10),**(undefined4 **)(param_1 + 100),0,
                     0x10002);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 != 0) {
    ip6_del_rt();
    return;
  }
  if (-1 < (int)(*(uint *)(iVar1 + 0x90) << 9)) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    *(uint *)(iVar1 + 0x90) = *(uint *)(iVar1 + 0x90) | 0x400000;
  }
  dst_release();
  return;
}
