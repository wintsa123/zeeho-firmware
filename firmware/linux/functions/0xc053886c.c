// 功能：按元素下标读取 flex_array 中元素的指针：下标越界返回 NULL；小对象直接访问结构体内联 parts 区，大对象按两级索引查 parts 数组。
// 名称：flex_array_get
// 地址：0xc053886c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * flex_array_get(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  if ((iVar4 == 0) || ((uint)param_1[1] <= param_2)) {
    return (int *)0x0;
  }
  if ((uint)(param_1[1] * iVar4) < 0xfed) {
    piVar1 = param_1 + 5;
    uVar2 = 0;
  }
  else {
    iVar3 = (int)((ulonglong)param_2 * (ulonglong)(uint)param_1[3] >> 0x20);
    uVar2 = (param_2 - iVar3 >> (sbyte)param_1[4]) + iVar3 >> *(sbyte *)((int)param_1 + 0x11);
    piVar1 = (int *)param_1[uVar2 + 5];
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  return (int *)(iVar4 * (param_2 - param_1[2] * uVar2) + (int)piVar1);
}
