// 功能：设备管理版本的 ioremap_wc：建立 write-combine 类型 I/O 映射并注册 devres 资源，失败时清理并返回 -1。
// 名称：devm_ioremap_wc
// 地址：0xc053e97c
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_ioremap_wc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc053e921,4,0x24000c0,0xffffffff,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ioremap_wc(param_2,param_3);
    if (iVar2 == 0) {
      devres_free(piVar1);
      return 0;
    }
    *piVar1 = iVar2;
    devres_add(param_1,piVar1);
  }
  return iVar2;
}
