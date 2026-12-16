// 功能：按名称查找设备管理的通用分配池：用 devres_find 在设备资源中查找匹配回调 devm_gen_pool_match 与目标名称的条目，返回池指针。
// 名称：gen_pool_get
// 地址：0xc0540644
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gen_pool_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)devres_find(param_1,0xc05406f1,0xc0540665,param_2,param_4);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
