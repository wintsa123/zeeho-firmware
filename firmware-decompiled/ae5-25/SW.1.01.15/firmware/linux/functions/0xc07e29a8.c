// 功能：在 sysfs 中注册工作队列虚拟子系统，并创建其设备属性文件。
// 名称：wq_sysfs_init
// 地址：0xc07e29a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void wq_sysfs_init(void)

{
  int iVar1;

  iVar1 = subsys_virtual_register(&DAT_c0808ab4,0);
  if (iVar1 == 0) {
    device_create_file(0,&DAT_c0808b00);
    return;
  }
  return;
}
