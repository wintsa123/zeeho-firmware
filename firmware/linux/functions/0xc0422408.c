// 功能：将资源插入资源树，并尝试扩展资源范围以适配现有父资源。
// 名称：insert_resource_expand_to_fit
// 地址：0xc0422408
// 组件：Linux
// 反编译器：Ghidra 12.2

void insert_resource_expand_to_fit(uint *param_1,uint *param_2)

{
  uint *puVar1;

  if (param_2[5] != 0) {
    return;
  }
  while (puVar1 = (uint *)__insert_resource(param_1,param_2),
        param_1 != puVar1 && puVar1 != (uint *)0x0) {
    if (*puVar1 < *param_2) {
      *param_2 = *puVar1;
    }
    if (param_2[1] < puVar1[1]) {
      param_2[1] = puVar1[1];
    }
    printk("Expanded resource %s due to conflict with %s\n",param_2[2],puVar1[2]);
  }
  return;
}
