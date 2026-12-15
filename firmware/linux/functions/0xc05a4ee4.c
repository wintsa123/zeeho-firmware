// 功能：sg idr 遍历辅助：比较当前编号并更新调用者提供的最大编号记录，返回 0 继续遍历。
// 名称：sg_idr_max_id
// 地址：0xc05a4ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_idr_max_id(int param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 < param_1) {
    *param_3 = param_1;
  }
  return 0;
}
