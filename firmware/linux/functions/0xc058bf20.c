// 功能：释放设备通过 dmam_declare_coherent_memory 声明的内存：devres_destroy 查找并触发释放回调。
// 名称：dmam_release_declared_memory
// 地址：0xc058bf20
// 组件：Linux
// 反编译器：Ghidra 12.2

void dmam_release_declared_memory(undefined4 param_1)

{
  int iVar1;

  iVar1 = devres_destroy(param_1,0xc058be5d,0);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/base/dma-mapping.c",0xdd);
  return;
}
