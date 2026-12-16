// 功能：GPU 页表接口把物理页地址及属性编码为页表项。
// 名称：gckMMU_SetPage
// 地址：0xc057a0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckMMU_SetPage(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  undefined4 uVar1;

  if ((param_5 == (uint *)0x0) || ((param_3 & 0xfff) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 8) + 0xb8) == 0) {
      *param_5 = param_3;
      return 0;
    }
    uVar1 = 0;
    *param_5 = (param_4 & 0xff) << 4 | param_3 | 5;
  }
  return uVar1;
}
