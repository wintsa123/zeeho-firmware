// 功能：销毁整数 ID：调用 idr_remove 删除 IDR 映射并返回 0。
// 名称：_DestroyIntegerId
// 地址：0xc056b214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _DestroyIntegerId(void)

{
  idr_remove();
  return 0;
}
