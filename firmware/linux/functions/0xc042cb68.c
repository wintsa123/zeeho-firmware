// 功能：释放工作队列属性：kfree 属性对象及其中的 cpumask 存储，配合 alloc_workqueue_attrs 使用。
// 名称：free_workqueue_attrs
// 地址：0xc042cb68
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_workqueue_attrs(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kfree();
  return;
}
