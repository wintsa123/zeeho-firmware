// 功能：初始化 pernet 私有数据：按 ops->size 用 __kmalloc 分配私有区并清零，调用 ops->init(net) 初始化；失败时 kfree 并返回其错误码（异常返回走 software_udf）。
// 名称：ops_init.constprop.0
// 地址：0xc0622380
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06223b6) */
/* WARNING: Removing unreachable block (ram,0xc06223bc) */
/* WARNING: Removing unreachable block (ram,0xc06223c6) */
/* WARNING: Removing unreachable block (ram,0xc06223fa) */
/* WARNING: Removing unreachable block (ram,0xc0622402) */
/* WARNING: Removing unreachable block (ram,0xc0622428) */

int ops_init_constprop_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(param_1 + 0x14) == 0) {
    pcVar2 = *(code **)(param_1 + 8);
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar1 = __kmalloc(*(int *)(param_1 + 0x18),0x24080c0,param_3,param_4,param_4);
      if (iVar1 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(2,0xc0622426);
        (*pcVar2)();
      }
      return -0xc;
    }
    pcVar2 = *(code **)(param_1 + 8);
  }
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(&DAT_c082e2c8), iVar1 == 0)) {
    return 0;
  }
  kfree(0);
  return iVar1;
}
