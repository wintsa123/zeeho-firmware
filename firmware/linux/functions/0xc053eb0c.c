// 功能：设备管理版本的 ioport_unmap：devres_destroy 注销端口映射资源后调用 ioport_unmap 解除映射，找不到资源时告警。
// 名称：devm_ioport_unmap
// 地址：0xc053eb0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_ioport_unmap(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  ioport_unmap(param_2);
  iVar1 = devres_destroy(param_1,0xc053ea5d,0xc053eb49,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("lib/devres.c",0xde);
  return;
}
