// 功能：GPU 硬件接口将第二参数左移 12 位，与第三参数和 0x80000000 合并为 GPU 虚拟地址。
// 名称：gckHARDWARE_BuildVirtualAddress
// 地址：0xc057cdc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_BuildVirtualAddress(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  if (param_4 == (uint *)0x0) {
    return 0xffffffff;
  }
  *param_4 = param_3 | param_2 << 0xc | 0x80000000;
  return 0;
}
