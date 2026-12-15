// 功能：逐项结束并清理指定 USB 端点中的待处理请求。
// 名称：sp_udc_nuke.constprop.0
// 地址：0xc05d5888
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d58b8) */
/* WARNING: Removing unreachable block (ram,0xc05d58c6) */

void sp_udc_nuke_constprop_0(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    while (param_1 != (undefined4 *)*param_1) {
      sp_udc_done(param_1,*param_1,param_2);
    }
  }
  return;
}
