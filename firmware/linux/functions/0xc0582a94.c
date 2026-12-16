// 功能：调整 component 匹配数组容量：按 0x14 字节/项重新分配并复制旧内容。
// 名称：component_match_realloc.constprop.0
// 地址：0xc0582a94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 component_match_realloc_constprop_0(uint *param_1,uint param_2)

{
  void *__dest;
  uint uVar1;
  void *__src;

  if (*param_1 == param_2) {
    return 0;
  }
  if (((int)((ulonglong)param_2 * 0x14 >> 0x20) != 0) ||
     (__dest = (void *)__kmalloc(param_2 * 0x14,0x24000c0,(int)((ulonglong)param_2 * 0x14)),
     __dest == (void *)0x0)) {
    return 0xfffffff4;
  }
  __src = (void *)param_1[2];
  if (__src != (void *)0x0) {
    uVar1 = param_1[1];
    if (param_2 <= param_1[1]) {
      uVar1 = param_2;
    }
    mmiocpy(__dest,__src,uVar1 * 0x14);
    kfree(__src);
  }
  param_1[2] = (uint)__dest;
  *param_1 = param_2;
  return 0;
}
