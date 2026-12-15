// 功能：销毁文本搜索配置对象：递减所绑定算法模块引用计数（module_put）并 kfree 配置结构。
// 名称：textsearch_destroy
// 地址：0xc0542814
// 组件：Linux
// 反编译器：Ghidra 12.2

void textsearch_destroy(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))();
      iVar1 = *param_1;
    }
    module_put(*(undefined4 *)(iVar1 + 0x18));
  }
  kfree(param_1);
  return;
}
