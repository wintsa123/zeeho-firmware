// 功能：导出 CPU physical_package_id：当前构建固定输出 -1 并带换行。
// 名称：physical_package_id_show
// 地址：0xc0587ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 physical_package_id_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",-1);
  return 3;
}
