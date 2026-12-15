// 功能：读取 OS 扩展属性数据：按属性类型（1/2/5/6 为 UTF-16 类）把存储长度减半后复制属性数据到用户缓冲。
// 名称：ext_prop_data_show
// 地址：0xc05d0f44
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t ext_prop_data_show(int param_1,void *param_2)

{
  byte bVar1;
  size_t __n;
  bool bVar2;

  bVar1 = *(byte *)(param_1 + -0x14);
  __n = *(size_t *)(param_1 + -8);
  bVar2 = 5 < bVar1;
  if (bVar1 != 6) {
    bVar2 = bVar1 != 1;
  }
  if (!bVar2 || (bVar1 == 6 || bVar1 == 2)) {
    __n = (int)__n >> 1;
  }
  mmiocpy(param_2,*(void **)(param_1 + -4),__n);
  return __n;
}
