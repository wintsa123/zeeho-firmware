// 功能：图形驱动内核接口将指定内存映射到调用进程并记录对应关系。
// 名称：gckKERNEL_MapMemory
// 地址：0xc056afb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckKERNEL_MapMemory(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = gckKERNEL_QueryPointerFromName();
  gckOS_MapMemory(*(undefined4 *)(param_1 + 4),uVar1,param_3,param_4);
  return;
}
