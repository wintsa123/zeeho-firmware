// 功能：获取 dirent 关联的 fragment：未关联时分配新 fragment 并初始化引用，增加引用计数后返回。
// 名称：get_fragment
// 地址：0xc04d0b68
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_fragment(int *param_1)

{
  bool bVar1;

  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  return;
}
