// 功能：按 kind 查找已注册 ematch 匹配器：遍历全局链表比较 ops->kind，命中后 try_module_get 增加模块引用，模块正在卸载则返回 NULL。
// 名称：tcf_em_lookup
// 地址：0xc06453dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * tcf_em_lookup(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar2 = DAT_c082f8fc;
  if ((undefined4 **)DAT_c082f8fc != &DAT_c082f8fc) {
    do {
      piVar3 = puVar2 + -7;
      if (*piVar3 == param_1) {
        iVar1 = try_module_get(puVar2[-1]);
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        return piVar3;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8fc);
  }
  return (int *)0x0;
}
