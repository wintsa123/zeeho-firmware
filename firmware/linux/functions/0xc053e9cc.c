// 功能：设备管理版本 iounmap：先用 devres_destroy 查找并注销该映射的 devres 资源，再调用 iounmap 解除映射；未找到资源时 warn_slowpath_null 告警。
// 名称：devm_iounmap
// 地址：0xc053e9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_iounmap(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_destroy(param_1,0xc053e921,0xc053e915,param_2);
  if (iVar1 == 0) {
    iounmap(param_2);
    return;
  }
  warn_slowpath_null("lib/devres.c",0x6f);
  iounmap(param_2);
  return;
}
