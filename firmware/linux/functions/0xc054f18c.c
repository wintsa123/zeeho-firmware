// 功能：增加 clk 引用并锁定所属模块：try_module_get(core->owner) 成功后原子递增 core 引用计数，失败返回 0
// 名称：__clk_get
// 地址：0xc054f18c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_get(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar2 = try_module_get(*(undefined4 *)(iVar4 + 0xc));
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)(iVar4 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + 1;
    if ((iVar4 + 1 < 2) && (DAT_c08347e4 == '\0')) {
      DAT_c08347e4 = 1;
      warn_slowpath_null("include/linux/kref.h",0x2e);
      return 1;
    }
  }
  return 1;
}
