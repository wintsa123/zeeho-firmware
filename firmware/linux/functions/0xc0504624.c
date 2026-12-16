// 功能：设备 cgroup 异常规则部分匹配：遍历 exception 链表，按类型、主/次设备号通配及权限位交集判断是否存在部分匹配，命中返回 1 否则 0，用于规则传播时的父级检查。
// 名称：match_exception_partial
// 地址：0xc0504624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 match_exception_partial(int *param_1,uint param_2,int param_3,int param_4,ushort param_5)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    do {
      if (((((param_2 & 1) == 0) || ((int)((uint)*(ushort *)(piVar1 + -1) << 0x1f) < 0)) &&
          (((param_2 & 2) == 0 || ((int)((uint)*(ushort *)(piVar1 + -1) << 0x1e) < 0)))) &&
         (((param_3 == -1 || (piVar1[-3] == param_3 || piVar1[-3] == -1) &&
           (param_4 == -1 || (piVar1[-2] == -1 || piVar1[-2] == param_4))) &&
          ((*(ushort *)((int)piVar1 + -2) & param_5) != 0)))) {
        return 1;
      }
      piVar1 = (int *)*piVar1;
    } while (param_1 != piVar1);
  }
  return 0;
}
