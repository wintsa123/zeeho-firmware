// 功能：注册文本搜索算法：校名校验 name/flags，遍历全局算法表做重名检查，重复返回 -EEXIST，否则链入算法表并返回 0。
// 名称：textsearch_register
// 地址：0xc0542798
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 textsearch_register(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s1;

  if ((((*param_1 == 0) || (param_1[2] == 0)) || (param_1[1] == 0)) ||
     ((param_1[4] == 0 || (param_1[5] == 0)))) {
    return 0xffffffea;
  }
  if ((undefined4 **)DAT_c081d110 != &DAT_c081d110) {
    __s1 = (char *)*param_1;
    puVar2 = DAT_c081d110;
    do {
      iVar1 = strcmp(__s1,(char *)puVar2[-7]);
      if (iVar1 == 0) {
        return 0xffffffef;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081d110);
  }
  param_1[7] = (int)&DAT_c081d110;
  param_1[8] = (int)DAT_c081d114;
  *DAT_c081d114 = (int)(param_1 + 7);
  DAT_c081d114 = param_1 + 7;
  return 0;
}
