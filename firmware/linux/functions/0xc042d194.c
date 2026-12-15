// 功能：应用新的工作队列属性：获取 wq 锁后调用 apply_workqueue_attrs_locked，再解锁并返回错误码。
// 名称：apply_workqueue_attrs
// 地址：0xc042d194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 apply_workqueue_attrs(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0808aa8);
  uVar1 = apply_workqueue_attrs_locked(param_1,param_2);
  mutex_unlock(&DAT_c0808aa8);
  return uVar1;
}
