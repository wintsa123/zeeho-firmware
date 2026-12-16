// 功能：请求资源区域：调用 __request_resource 插入到给定父资源下，失败返回 -EBUSY。
// 名称：request_resource
// 地址：0xc0421818
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 request_resource(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __request_resource();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
