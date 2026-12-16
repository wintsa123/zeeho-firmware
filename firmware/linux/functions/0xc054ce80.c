// 功能：设备资源管理版获取时钟：用 devres_alloc_node 分配 4 字节资源节点（释放回调 0xc054ce79，GFP 0x24000c0），再调用 clk_get(dev,id) 取时钟；取到有效句柄则把其存入资源节点并 devres_add 挂到设备，取失败则 devres_free 释放节点并返回错误；资源节点分配失败返回 -ENOMEM。
// 名称：devm_clk_get
// 地址：0xc054ce80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_clk_get(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)devres_alloc_node(0xc054ce79,4,0x24000c0,0xffffffff);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = clk_get(param_1,param_2);
    if (uVar2 < 0xfffff001) {
      *puVar1 = uVar2;
      devres_add(param_1,puVar1);
    }
    else {
      devres_free(puVar1);
    }
  }
  return uVar2;
}
