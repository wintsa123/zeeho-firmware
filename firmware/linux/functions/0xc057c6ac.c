// 功能：GPU 硬件接口按硬件寻址方式拆分内存池编号与地址偏移。
// 名称：gckHARDWARE_SplitMemory
// 地址：0xc057c6ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_SplitMemory(int param_1,uint param_2,int *param_3,uint *param_4)

{
  undefined4 uVar1;

  if (param_3 == (int *)0x0 || param_4 == (uint *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0xb8) == 0) {
      *param_3 = 6 - ((int)param_2 >> 0x1f);
      *param_4 = param_2 & 0x7fffffff;
      return 0;
    }
    *param_3 = 6;
    *param_4 = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
