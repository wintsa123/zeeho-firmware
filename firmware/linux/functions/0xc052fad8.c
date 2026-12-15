// 功能：对外接口：删除 kobject 的 sysfs 目录与关联节点
// 名称：kobject_del
// 地址：0xc052fad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_del(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kobject_del_part_0();
  return;
}
