// 功能：创建 sysfs 普通属性文件：对 kobject、attr 及 kobj->sd 做非空断言（失败走 software_udf 死路径），然后调用 sysfs_add_file_mode_ns(kobj, attr, 0, attr->mode, ns) 添加文件；返回值被忽略。
// 名称：sysfs_create_file_ns
// 地址：0xc04ce9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_create_file_ns(int param_1,int param_2)

{
  code *pcVar1;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ce9d8);
    (*pcVar1)();
  }
  if (param_2 == 0 || *(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ce9d6);
    (*pcVar1)();
  }
  sysfs_add_file_mode_ns();
  return;
}
