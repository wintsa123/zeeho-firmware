// 功能：释放 devm_kmalloc 分配的内存：从 devres 链表移除对应资源并对节点 devres_free，告警未找到的情况。
// 名称：devm_kfree
// 地址：0xc0587838
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_kfree(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_remove(param_1,0xc0587a41,0xc05873bd,param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("drivers/base/devres.c",0x378);
    return;
  }
  devres_free();
  return;
}
