// 功能：按元素步长推进队列读指针，到达尾界时回绕，并将该元素复制到输出区。
// 名称：FUN_0803d9c0
// 地址：0x803d9c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d9c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x10];
  if (iVar2 != 0) {
    iVar1 = param_1[3];
    param_1[3] = iVar1 + iVar2;
    if ((uint)param_1[2] <= (uint)(iVar1 + iVar2)) {
      param_1[3] = *param_1;
    }
    FUN_0802028c(param_2,param_1[3],iVar2,param_1,param_4);
  }
  return;
}
