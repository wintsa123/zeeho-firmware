// 功能：获取 cdev 引用：先 try_module_get 持有 owner 模块，再 kobject_get_unless_zero 增加引用；失败回滚模块引用并返回 0
// 名称：cdev_get
// 地址：0xc04951a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdev_get(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  if ((iVar2 != 0) && (iVar1 = try_module_get(iVar2), iVar1 == 0)) {
    return 0;
  }
  iVar1 = kobject_get_unless_zero(param_1);
  if (iVar1 == 0) {
    module_put(iVar2);
    return 0;
  }
  return iVar1;
}
