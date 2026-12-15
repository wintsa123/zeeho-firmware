// 功能：向 flex_array 指定下标写入元素：越界返回 -ENOSPC，part 未分配时按需分配（失败返回 -ENOMEM），随后复制元素内容到目标位置。
// 名称：flex_array_put
// 地址：0xc0538a24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flex_array_put(size_t *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  size_t __n;
  undefined4 uVar1;
  uint uVar2;
  size_t *psVar3;
  int iVar4;

  if (param_2 < param_1[1]) {
    __n = *param_1;
    uVar1 = 0;
    if (__n != 0) {
      if (__n * param_1[1] < 0xfed) {
        psVar3 = param_1 + 5;
        uVar2 = 0;
      }
      else {
        iVar4 = (int)((ulonglong)param_2 * (ulonglong)param_1[3] >> 0x20);
        uVar2 = (param_2 - iVar4 >> (sbyte)param_1[4]) + iVar4 >> *(sbyte *)((int)param_1 + 0x11);
        psVar3 = (size_t *)param_1[uVar2 + 5];
        if (psVar3 == (size_t *)0x0) {
          psVar3 = (size_t *)__fa_get_part_part_0(param_1,uVar2,param_4);
          if (psVar3 == (size_t *)0x0) {
            return 0xfffffff4;
          }
          __n = *param_1;
        }
      }
      mmiocpy((size_t *)(__n * (param_2 - param_1[2] * uVar2) + (int)psVar3),param_3,__n);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffe4;
  }
  return uVar1;
}
