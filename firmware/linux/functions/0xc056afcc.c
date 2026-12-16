// 功能：图形驱动内核接口解除当前进程中对应的内存映射。
// 名称：gckKERNEL_UnmapMemory
// 地址：0xc056afcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckKERNEL_UnmapMemory(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = gckKERNEL_QueryPointerFromName();
  gckOS_UnmapMemory(*(undefined4 *)(param_1 + 4),uVar1,param_3,param_4);
  return;
}
