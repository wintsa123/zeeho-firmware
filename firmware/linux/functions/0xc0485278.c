// 功能：在 memblock_type 指定下标插入 region：边界检查后 memmove 腾出槽位，写入 base/size/flags 并递增 cnt/total_size，空间不足由调用者 memblock_double_array 处理。
// 名称：memblock_insert_region.constprop.0
// 地址：0xc0485278
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_insert_region_constprop_0
               (uint *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  void *__src;
  uint uVar2;

  uVar2 = param_1[3];
  __src = (void *)(uVar2 + param_2 * 0xc);
  if (param_1[1] <= *param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04852c6);
    (*pcVar1)();
  }
  memmove((void *)((int)__src + 0xc),__src,(*param_1 - param_2) * 0xc);
  *(undefined4 *)(uVar2 + param_2 * 0xc) = param_3;
  *(int *)((int)__src + 4) = param_4;
  *(undefined4 *)((int)__src + 8) = param_5;
  *param_1 = *param_1 + 1;
  param_1[2] = param_1[2] + param_4;
  return;
}
