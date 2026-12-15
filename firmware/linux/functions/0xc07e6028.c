// 功能：把早期 vmap_area 按地址顺序插入 vmalloc 全局红黑树：遍历检查区间是否重叠及地址递增关系，若区间冲突或顺序错误触发软件异常。
// 名称：vm_area_add_early
// 地址：0xc07e6028
// 组件：Linux
// 反编译器：Ghidra 12.2

void vm_area_add_early(undefined4 *param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;

  if (DAT_c0800974 != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e6034);
    (*pcVar1)();
  }
  puVar4 = &DAT_c07fb590;
  puVar3 = DAT_c07fb590;
  if (DAT_c07fb590 == (undefined4 *)0x0) {
    *param_1 = 0;
    DAT_c07fb590 = param_1;
    return;
  }
  do {
    puVar5 = puVar3;
    uVar6 = puVar5[1];
    uVar2 = param_1[1];
    if (uVar2 <= uVar6) {
      puVar3 = puVar5;
      puVar5 = puVar4;
      if (uVar6 < uVar2 + param_1[2]) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc07e605a);
        (*pcVar1)();
      }
      break;
    }
    if (uVar2 < uVar6 + puVar5[2]) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc07e6064);
      (*pcVar1)();
    }
    puVar3 = (undefined4 *)*puVar5;
    puVar4 = puVar5;
  } while (puVar3 != (undefined4 *)0x0);
  *param_1 = puVar3;
  *puVar5 = param_1;
  return;
}
