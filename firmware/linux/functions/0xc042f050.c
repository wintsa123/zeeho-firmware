// 功能：设置字符串参数：校验长度，按 slab 是否可用选择分配或直接替换，复制新值并释放旧字符串，超长报错。
// 名称：param_set_charp
// 地址：0xc042f050
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 param_set_charp(char *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  sVar3 = strlen(param_1);
  if (0x400 < sVar3) {
    printk(&DAT_c074e324,*param_2);
    return 0xffffffe4;
  }
  maybe_kfree_parameter(*(undefined4 *)param_2[4]);
  iVar4 = slab_is_available();
  if (iVar4 == 0) {
    *(char **)param_2[4] = param_1;
    return 0;
  }
  sVar3 = strlen(param_1);
  puVar6 = (undefined4 *)param_2[4];
  piVar5 = (int *)__kmalloc(sVar3 + 9,0x24000c0);
  piVar2 = DAT_c0808fd0;
  if (piVar5 != (int *)0x0) {
    piVar1 = DAT_c0808fd0 + 1;
    DAT_c0808fd0 = piVar5;
    *piVar1 = (int)piVar5;
    *piVar5 = (int)piVar2;
    piVar5[1] = (int)&DAT_c0808fd0;
    piVar5 = piVar5 + 2;
  }
  *puVar6 = piVar5;
  if (*(char **)param_2[4] == (char *)0x0) {
    return 0xfffffff4;
  }
  strcpy(*(char **)param_2[4],param_1);
  return 0;
}
