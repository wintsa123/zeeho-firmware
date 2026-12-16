// 功能：注册 ematch 匹配器：校验 ops->match 非空，遍历全局 ematch_list 检查 kind 是否重复，重复返回 -EEXIST，否则把 ops 的 list 节点加入链表并返回 0。
// 名称：tcf_em_register
// 地址：0xc0645370
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_em_register(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar1 = DAT_c082f900;
  if (param_1[3] == 0) {
    return 0xffffffea;
  }
  if ((undefined4 **)DAT_c082f8fc != &DAT_c082f8fc) {
    puVar3 = DAT_c082f8fc;
    do {
      if (*param_1 == puVar3[-7]) {
        return 0xffffffef;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c082f8fc);
  }
  param_1[7] = (int)&DAT_c082f8fc;
  piVar2 = param_1 + 7;
  param_1[8] = (int)DAT_c082f900;
  DAT_c082f900 = piVar2;
  *piVar1 = (int)(param_1 + 7);
  return 0;
}
