// 功能：EAN 解绑：若 EAN 设备已创建工作队列则 destroy_workqueue 销毁，随后 kfree 报告描述符缓冲、设备缓冲和 EAN 设备结构，清全局指针 _DAT_c084a808。
// 名称：ean_unbind
// 地址：0xc05ddd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_unbind(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x158) != 0) {
    destroy_workqueue();
  }
  kfree(*(undefined4 *)(param_2 + 0xc));
  kfree(*(undefined4 *)(param_2 + 8));
  kfree(param_2);
  _DAT_c084a808 = 0;
  return;
}
