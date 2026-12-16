// 功能：初始化 CPU 拓扑 sysfs：取 CPU0 设备并创建 topology 属性组，供 sibling/core_id 等属性导出。
// 名称：topology_sysfs_init
// 地址：0xc0587f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void topology_sysfs_init(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = get_cpu_device(0);
  sysfs_create_group(iVar1 + 8,&DAT_c08218d0,extraout_r2,in_r3);
  return;
}
